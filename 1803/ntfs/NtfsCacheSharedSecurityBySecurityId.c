/*
 * XREFs of NtfsCacheSharedSecurityBySecurityId @ 0x1C011BDA4
 * Callers:
 *     TxfLookupAclForTransaction @ 0x1C0026A68 (TxfLookupAclForTransaction.c)
 *     NtfsQuerySecurity @ 0x1C00D0E6C (NtfsQuerySecurity.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D5B00 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C011BD4C (NtfsLoadSecurityDescriptor.c)
 *     TxfModifySecurity @ 0x1C012231C (TxfModifySecurity.c)
 *     TxfNewFileCreate @ 0x1C013A73C (TxfNewFileCreate.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x1C019AC50 (NtfsFillStatInfoFromMftRecord.c)
 *     NtfsNotifyTraverseCheck @ 0x1C01E6840 (NtfsNotifyTraverseCheck.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C01F1D70 (NtfsRepairStandardInformationSecurityId.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00DD270 (NtfsCacheSharedSecurityByDescriptor.c)
 *     AddCachedSharedSecurityUnsafe @ 0x1C011BF84 (AddCachedSharedSecurityUnsafe.c)
 *     FindCachedSharedSecurityByHashUnsafe @ 0x1C011BFD0 (FindCachedSharedSecurityByHashUnsafe.c)
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C011C02C (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 *     NtfsSecurityDescriptorFlags @ 0x1C011C548 (NtfsSecurityDescriptorFlags.c)
 */

_DWORD *__fastcall NtfsCacheSharedSecurityBySecurityId(__int64 a1, __int64 a2, int a3)
{
  struct _FAST_MUTEX *v6; // r14
  _DWORD **v7; // rbx
  _DWORD *PoolWithTag; // rbx
  __int64 v10; // rdx
  _DWORD *v11; // rsi
  unsigned int v12; // r13d
  __int64 CachedSharedSecurityByHashUnsafe; // rax
  void *Src; // [rsp+30h] [rbp-38h] BYREF
  PVOID Bcb; // [rsp+88h] [rbp+20h] BYREF

  v6 = (struct _FAST_MUTEX *)(a2 + 648);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 648));
  v7 = *(_DWORD ***)(a2 + 8LL * (a3 & 0x7F) + 2376);
  if ( v7 )
  {
    PoolWithTag = *v7;
    if ( PoolWithTag )
    {
      if ( PoolWithTag[3] == a3 )
      {
        ++*PoolWithTag;
        KeReleaseGuardedMutex(v6);
        return PoolWithTag;
      }
    }
  }
  PoolWithTag = 0LL;
  KeReleaseGuardedMutex(v6);
  v10 = *(_QWORD *)(a2 + 104);
  if ( v10 )
  {
    Bcb = 0LL;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v10 + 168), v10, 0);
    KeAcquireGuardedMutex(v6);
    if ( (unsigned __int8)MapSecurityIdToSecurityDescriptorHeaderUnsafe(a1, a2, a3, (unsigned int)&Src, (__int64)&Bcb) )
    {
      v11 = Src;
      v12 = *((_DWORD *)Src + 4);
      CachedSharedSecurityByHashUnsafe = FindCachedSharedSecurityByHashUnsafe(
                                           a2,
                                           (char *)Src + 20,
                                           v12 - 20,
                                           *(unsigned int *)Src);
      PoolWithTag = (_DWORD *)CachedSharedSecurityByHashUnsafe;
      if ( CachedSharedSecurityByHashUnsafe )
      {
        *(_OWORD *)(CachedSharedSecurityByHashUnsafe + 8) = *(_OWORD *)v11;
        *(_DWORD *)(CachedSharedSecurityByHashUnsafe + 24) = v11[4];
      }
      else
      {
        if ( v12 >= 0xFFFFFFF8 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 2036200LL);
          ExRaiseStatus(-1073741437);
        }
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v12 + 8, 0x5346744Eu);
        *PoolWithTag = 0;
        PoolWithTag[1] = NtfsSecurityDescriptorFlags((char *)Src + 20);
        memmove(PoolWithTag + 2, Src, *((unsigned int *)Src + 4));
      }
      ++*PoolWithTag;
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
    return PoolWithTag;
  }
  return 0LL;
}
