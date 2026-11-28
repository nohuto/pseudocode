/*
 * XREFs of IPsecGetCachedTLShimEpoch @ 0x1C0174610
 * Callers:
 *     <none>
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00069C8 (IpSecGetSecurityContext.c)
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C012DE9C (WfpAcquireFastReadLock.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C01746D0 (IPsecGetSAForTLShimEpoch.c)
 */

__int64 __fastcall IPsecGetCachedTLShimEpoch(__int64 a1, unsigned int a2, _WORD *a3, _DWORD *a4, _WORD *a5, _DWORD *a6)
{
  unsigned int v10; // ebx
  __int64 SecurityContext; // rax
  __int64 SAForTLShimEpoch; // rax
  __int64 v13; // rdi
  PNDIS_RW_LOCK_EX *v14; // rbx
  struct _LOCK_STATE_EX v16[8]; // [rsp+20h] [rbp-18h] BYREF

  v10 = 0;
  SecurityContext = IpSecGetSecurityContext(a1);
  if ( SecurityContext )
  {
    SAForTLShimEpoch = IPsecGetSAForTLShimEpoch(a1, SecurityContext, a2);
    v13 = SAForTLShimEpoch;
    if ( SAForTLShimEpoch )
    {
      v14 = (PNDIS_RW_LOCK_EX *)(SAForTLShimEpoch + 984);
      WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)(SAForTLShimEpoch + 984), v16);
      *a3 = *(_WORD *)(v13 + 992);
      *a4 = *(_DWORD *)(v13 + 996);
      *a5 = *(_WORD *)(v13 + 1000);
      *a6 = *(_DWORD *)(v13 + 1004);
      WfpReleaseFastWriteLock(v14, v16);
      return 1;
    }
  }
  return v10;
}
