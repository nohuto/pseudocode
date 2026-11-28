/*
 * XREFs of NtfsCacheSharedSecurityBySecurityId @ 0x1C01072C0
 * Callers:
 *     TxfLookupAclForTransaction @ 0x1C0026AE4 (TxfLookupAclForTransaction.c)
 *     TxfModifySecurity @ 0x1C00D9D24 (TxfModifySecurity.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C0103B60 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsQuerySecurity @ 0x1C0109E40 (NtfsQuerySecurity.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C014A684 (NtfsLoadSecurityDescriptor.c)
 *     TxfNewFileCreate @ 0x1C0158AA0 (TxfNewFileCreate.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x1C01C9A74 (NtfsFillStatInfoFromMftRecord.c)
 *     NtfsNotifyTraverseCheck @ 0x1C0218100 (NtfsNotifyTraverseCheck.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C0223E04 (NtfsRepairStandardInformationSecurityId.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C00158E0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C00CB6BC (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 *     AddCachedSharedSecurityUnsafe @ 0x1C00CD630 (AddCachedSharedSecurityUnsafe.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00F90DC (NtfsCacheSharedSecurityByDescriptor.c)
 *     FindCachedSharedSecurityByHashUnsafe @ 0x1C0143400 (FindCachedSharedSecurityByHashUnsafe.c)
 *     NtfsSecurityDescriptorFlags @ 0x1C01456B4 (NtfsSecurityDescriptorFlags.c)
 */

_DWORD *__fastcall NtfsCacheSharedSecurityBySecurityId(__int64 a1, __int64 a2, int a3)
{
  struct _FAST_MUTEX *v6; // rsi
  __int64 *v7; // rdx
  __int64 v8; // rdx
  _DWORD *PoolWithTag; // rbx
  __int64 v11; // rdx
  _DWORD *v12; // rbx
  int v13; // r15d
  __int64 CachedSharedSecurityByHashUnsafe; // rax
  unsigned int v15; // r15d
  __int64 v16; // [rsp+30h] [rbp-38h]
  void *Src; // [rsp+38h] [rbp-30h] BYREF
  PVOID Bcb; // [rsp+88h] [rbp+20h] BYREF

  v6 = (struct _FAST_MUTEX *)(a2 + 656);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 656));
  v7 = *(__int64 **)(a2 + 8LL * (a3 & 0x7F) + 2384);
  if ( v7 && (v8 = *v7, (v16 = v8) != 0) && *(_DWORD *)(v8 + 12) == a3 )
  {
    if ( _InterlockedIncrement((volatile signed __int32 *)v8) <= 1 )
      __fastfail(0xEu);
    KeReleaseGuardedMutex(v6);
    return (_DWORD *)v16;
  }
  else
  {
    PoolWithTag = 0LL;
    KeReleaseGuardedMutex(v6);
    v11 = *(_QWORD *)(a2 + 104);
    if ( v11 )
    {
      Bcb = 0LL;
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v11 + 168), v11, 0);
      KeAcquireGuardedMutex(v6);
      if ( MapSecurityIdToSecurityDescriptorHeaderUnsafe(a1, a2, a3, &Src, &Bcb) )
      {
        v12 = Src;
        v13 = *((_DWORD *)Src + 4);
        CachedSharedSecurityByHashUnsafe = FindCachedSharedSecurityByHashUnsafe(
                                             a2,
                                             (char *)Src + 20,
                                             (unsigned int)(v13 - 20),
                                             *(unsigned int *)Src);
        if ( CachedSharedSecurityByHashUnsafe )
        {
          *(_OWORD *)(CachedSharedSecurityByHashUnsafe + 8) = *(_OWORD *)v12;
          *(_DWORD *)(CachedSharedSecurityByHashUnsafe + 24) = v12[4];
          if ( _InterlockedIncrement((volatile signed __int32 *)CachedSharedSecurityByHashUnsafe) <= 1 )
            __fastfail(0xEu);
          PoolWithTag = (_DWORD *)CachedSharedSecurityByHashUnsafe;
        }
        else
        {
          v15 = v13 + 8;
          if ( v15 < 8 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 2036588LL);
            ExRaiseStatus(-1073741437);
          }
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v15, 0x5346744Eu);
          *PoolWithTag = 1;
          PoolWithTag[1] = NtfsSecurityDescriptorFlags((char *)Src + 20);
          memmove(PoolWithTag + 2, Src, *((unsigned int *)Src + 4));
        }
        AddCachedSharedSecurityUnsafe(a2, (__int64)PoolWithTag);
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 104) + 168LL), 0);
      KeReleaseGuardedMutex(v6);
      if ( !PoolWithTag )
        return (_DWORD *)NtfsCacheSharedSecurityByDescriptor(a1, (__int64)SecurityDescriptor, Length, 0);
      return PoolWithTag;
    }
    else
    {
      return 0LL;
    }
  }
}
