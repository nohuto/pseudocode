/*
 * XREFs of NtfsCacheSharedSecurityBySecurityId @ 0x1C00C38E8
 * Callers:
 *     TxfLookupAclForTransaction @ 0x1C0029400 (TxfLookupAclForTransaction.c)
 *     NtfsNotifyAccessCheck @ 0x1C00AEBD8 (NtfsNotifyAccessCheck.c)
 *     NtfsQuerySecurity @ 0x1C00BA948 (NtfsQuerySecurity.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BFF40 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C012DE30 (NtfsLoadSecurityDescriptor.c)
 *     TxfNewFileCreate @ 0x1C014B0BC (TxfNewFileCreate.c)
 *     TxfModifySecurity @ 0x1C014DA08 (TxfModifySecurity.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x1C01B5C5C (NtfsFillStatInfoFromMftRecord.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C0217488 (NtfsRepairStandardInformationSecurityId.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     AddCachedSharedSecurityUnsafe @ 0x1C00EE358 (AddCachedSharedSecurityUnsafe.c)
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C00EFAF0 (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C01171FC (NtfsCacheSharedSecurityByDescriptor.c)
 *     FindCachedSharedSecurityByHashUnsafe @ 0x1C012686C (FindCachedSharedSecurityByHashUnsafe.c)
 *     NtfsSecurityDescriptorFlags @ 0x1C0129034 (NtfsSecurityDescriptorFlags.c)
 */

__int64 __fastcall NtfsCacheSharedSecurityBySecurityId(__int64 a1, __int64 a2, int a3)
{
  struct _FAST_MUTEX *v6; // rsi
  __int64 *v7; // rdx
  __int64 v8; // rdx
  _DWORD *PoolWithTag; // rbx
  __int64 v11; // rdx
  _DWORD *v12; // rbx
  unsigned int v13; // r15d
  __int64 CachedSharedSecurityByHashUnsafe; // rax
  __int64 v15; // [rsp+30h] [rbp-38h]
  void *Src; // [rsp+38h] [rbp-30h] BYREF
  PVOID Bcb; // [rsp+88h] [rbp+20h] BYREF

  v6 = (struct _FAST_MUTEX *)(a2 + 648);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 648));
  v7 = *(__int64 **)(a2 + 8LL * (a3 & 0x7F) + 2376);
  if ( v7 && (v8 = *v7, (v15 = v8) != 0) && *(_DWORD *)(v8 + 12) == a3 )
  {
    if ( _InterlockedIncrement((volatile signed __int32 *)v8) <= 1 )
      __fastfail(0xEu);
    KeReleaseGuardedMutex(v6);
    return v15;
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
      if ( (unsigned __int8)MapSecurityIdToSecurityDescriptorHeaderUnsafe(a1, a2, a3, (unsigned int)&Src, (__int64)&Bcb) )
      {
        v12 = Src;
        v13 = *((_DWORD *)Src + 4);
        CachedSharedSecurityByHashUnsafe = FindCachedSharedSecurityByHashUnsafe(
                                             a2,
                                             (char *)Src + 20,
                                             v13 - 20,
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
          if ( v13 >= 0xFFFFFFF8 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 2036772LL);
            ExRaiseStatus(-1073741437);
          }
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v13 + 8, 0x5346744Eu);
          *PoolWithTag = 1;
          PoolWithTag[1] = NtfsSecurityDescriptorFlags((char *)Src + 20);
          memmove(PoolWithTag + 2, Src, *((unsigned int *)Src + 4));
        }
        AddCachedSharedSecurityUnsafe(a2, PoolWithTag);
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 104) + 168LL), 0);
      KeReleaseGuardedMutex(v6);
      if ( !PoolWithTag )
        return NtfsCacheSharedSecurityByDescriptor(a1, SecurityDescriptor, Length, 0LL);
      return (__int64)PoolWithTag;
    }
    else
    {
      return 0LL;
    }
  }
}
