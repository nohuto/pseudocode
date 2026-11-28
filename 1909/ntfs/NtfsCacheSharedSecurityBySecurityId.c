/*
 * XREFs of NtfsCacheSharedSecurityBySecurityId @ 0x1C00E2170
 * Callers:
 *     TxfLookupAclForTransaction @ 0x1C002655C (TxfLookupAclForTransaction.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DEB30 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsQuerySecurity @ 0x1C00E4CF0 (NtfsQuerySecurity.c)
 *     TxfModifySecurity @ 0x1C010A6E4 (TxfModifySecurity.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C014B5F4 (NtfsLoadSecurityDescriptor.c)
 *     TxfNewFileCreate @ 0x1C0159F50 (TxfNewFileCreate.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x1C01C8BB4 (NtfsFillStatInfoFromMftRecord.c)
 *     NtfsNotifyTraverseCheck @ 0x1C0217990 (NtfsNotifyTraverseCheck.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C0223694 (NtfsRepairStandardInformationSecurityId.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00D3F9C (NtfsCacheSharedSecurityByDescriptor.c)
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C0101E34 (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 *     AddCachedSharedSecurityUnsafe @ 0x1C0103DB0 (AddCachedSharedSecurityUnsafe.c)
 *     FindCachedSharedSecurityByHashUnsafe @ 0x1C0144FA0 (FindCachedSharedSecurityByHashUnsafe.c)
 *     NtfsSecurityDescriptorFlags @ 0x1C0146E10 (NtfsSecurityDescriptorFlags.c)
 */

__int64 __fastcall NtfsCacheSharedSecurityBySecurityId(__int64 a1, __int64 a2, int a3)
{
  struct _FAST_MUTEX *v6; // rsi
  __int64 *v7; // rdx
  __int64 v8; // rdx
  _DWORD *PoolWithTag; // rbx
  __int64 v11; // rdx
  unsigned int v12; // r15d
  __int64 CachedSharedSecurityByHashUnsafe; // rax
  unsigned int v14; // r15d
  __int64 v15; // [rsp+30h] [rbp-38h]
  unsigned int *Src; // [rsp+38h] [rbp-30h]
  PVOID Bcb; // [rsp+88h] [rbp+20h] BYREF

  v6 = (struct _FAST_MUTEX *)(a2 + 656);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 656));
  v7 = *(__int64 **)(a2 + 8LL * (a3 & 0x7F) + 2384);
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
      if ( (unsigned __int8)MapSecurityIdToSecurityDescriptorHeaderUnsafe(a1, (__int64)&Bcb) )
      {
        v12 = Src[4];
        CachedSharedSecurityByHashUnsafe = FindCachedSharedSecurityByHashUnsafe(a2, Src + 5, v12 - 20, *Src);
        if ( CachedSharedSecurityByHashUnsafe )
        {
          *(_OWORD *)(CachedSharedSecurityByHashUnsafe + 8) = *(_OWORD *)Src;
          *(_DWORD *)(CachedSharedSecurityByHashUnsafe + 24) = Src[4];
          if ( _InterlockedIncrement((volatile signed __int32 *)CachedSharedSecurityByHashUnsafe) <= 1 )
            __fastfail(0xEu);
          PoolWithTag = (_DWORD *)CachedSharedSecurityByHashUnsafe;
        }
        else
        {
          v14 = v12 + 8;
          if ( v14 < 8 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 2036588LL);
            ExRaiseStatus(-1073741437);
          }
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v14, 0x5346744Eu);
          *PoolWithTag = 1;
          PoolWithTag[1] = NtfsSecurityDescriptorFlags(Src + 5);
          memmove(PoolWithTag + 2, Src, Src[4]);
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
        return NtfsCacheSharedSecurityByDescriptor(a1, (__int64)SecurityDescriptor, Length, 0);
      return (__int64)PoolWithTag;
    }
    else
    {
      return 0LL;
    }
  }
}
