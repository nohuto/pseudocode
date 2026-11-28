/*
 * XREFs of IPsecCacheTLShimEpoch @ 0x1C019C490
 * Callers:
 *     <none>
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0011FAC (IpSecGetSecurityContext.c)
 *     WfpReleaseFastWriteLock @ 0x1C00834B0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0084130 (WfpAcquireFastWriteLock.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C019C80C (IPsecGetSAForTLShimEpoch.c)
 *     WPP_SF_qdddd @ 0x1C019CB44 (WPP_SF_qdddd_ea_1C019CB44.c)
 */

__int64 __fastcall IPsecCacheTLShimEpoch(
        __int64 a1,
        unsigned int a2,
        unsigned __int16 a3,
        int a4,
        unsigned __int16 a5,
        int a6)
{
  unsigned int v10; // ebx
  __int64 SecurityContext; // rax
  __int64 SAForTLShimEpoch; // rdi
  struct _LOCK_STATE_EX v14[5]; // [rsp+40h] [rbp-28h] BYREF

  v10 = 0;
  SecurityContext = IpSecGetSecurityContext(a1);
  if ( SecurityContext )
  {
    SAForTLShimEpoch = IPsecGetSAForTLShimEpoch(a1, SecurityContext, a2);
    if ( SAForTLShimEpoch )
    {
      *(_WORD *)&v14[0].OldIrql = 0;
      v14[0].Flags = 0;
      WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)(SAForTLShimEpoch + 984), v14);
      *(_WORD *)(SAForTLShimEpoch + 1000) = a5;
      *(_WORD *)(SAForTLShimEpoch + 992) = a3;
      *(_DWORD *)(SAForTLShimEpoch + 996) = a4;
      *(_DWORD *)(SAForTLShimEpoch + 1004) = a6;
      WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)(SAForTLShimEpoch + 984), v14);
      v10 = 1;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_qdddd(*((_QWORD *)WPP_GLOBAL_Control + 3), a5, a3, SAForTLShimEpoch, a3, a4, a5, a6);
      }
    }
  }
  return v10;
}
