/*
 * XREFs of NtfsCacheSharedSecurityBySecurityId @ 0x1C00D9C08
 * Callers:
 *     TxfLookupAclForTransaction @ 0x1C002BBC0 (TxfLookupAclForTransaction.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x1C00D219C (NtfsFillStatInfoFromMftRecord.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBA10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsQuerySecurity @ 0x1C00E23A0 (NtfsQuerySecurity.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C015D228 (NtfsLoadSecurityDescriptor.c)
 *     TxfNewFileCreate @ 0x1C01781DC (TxfNewFileCreate.c)
 *     TxfModifySecurity @ 0x1C017C7C4 (TxfModifySecurity.c)
 *     NtfsNotifyTraverseCheck @ 0x1C0241590 (NtfsNotifyTraverseCheck.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C024D754 (NtfsRepairStandardInformationSecurityId.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C00036E0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     AddCachedSharedSecurityUnsafe @ 0x1C0102E78 (AddCachedSharedSecurityUnsafe.c)
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C0111FB8 (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C0134860 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsSecurityDescriptorFlags @ 0x1C0158C30 (NtfsSecurityDescriptorFlags.c)
 *     FindCachedSharedSecurityByHashUnsafe @ 0x1C0159D2C (FindCachedSharedSecurityByHashUnsafe.c)
 */

__int64 __fastcall NtfsCacheSharedSecurityBySecurityId(__int64 a1, __int64 a2, int a3)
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

  Src = 0LL;
  v6 = (struct _FAST_MUTEX *)(a2 + 664);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 664));
  v7 = *(__int64 **)(a2 + 8LL * (a3 & 0x7F) + 2456);
  if ( v7 && (v8 = *v7, (v16 = v8) != 0) && *(_DWORD *)(v8 + 12) == a3 )
  {
    if ( _InterlockedIncrement((volatile signed __int32 *)v8) <= 1 )
      __fastfail(0xEu);
    KeReleaseGuardedMutex(v6);
    return v16;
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
              NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 2036107LL);
            ExRaiseStatus(-1073741437);
          }
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v15, 0x5346744Eu);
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
        return NtfsCacheSharedSecurityByDescriptor(a1);
      return (__int64)PoolWithTag;
    }
    else
    {
      return 0LL;
    }
  }
}
