/*
 * XREFs of IPsecCacheTLShimEpoch @ 0x1C019B3B0
 * Callers:
 *     <none>
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C009AEB4 (IpSecGetSecurityContext.c)
 *     WfpReleaseFastWriteLock @ 0x1C00B9D90 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00BA190 (WfpAcquireFastWriteLock.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C019B710 (IPsecGetSAForTLShimEpoch.c)
 *     WPP_SF_qdddd @ 0x1C019BA44 (WPP_SF_qdddd_ea_1C019BA44.c)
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
  __int64 SAForTLShimEpoch; // rax
  __int64 v13; // rdi
  PNDIS_RW_LOCK_EX *v14; // rbx
  struct _LOCK_STATE_EX v16[5]; // [rsp+40h] [rbp-28h] BYREF

  v10 = 0;
  SecurityContext = IpSecGetSecurityContext(a1);
  if ( SecurityContext )
  {
    SAForTLShimEpoch = IPsecGetSAForTLShimEpoch(a1, SecurityContext, a2);
    v13 = SAForTLShimEpoch;
    if ( SAForTLShimEpoch )
    {
      v14 = (PNDIS_RW_LOCK_EX *)(SAForTLShimEpoch + 984);
      WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)(SAForTLShimEpoch + 984), v16);
      *(_WORD *)(v13 + 1000) = a5;
      *(_WORD *)(v13 + 992) = a3;
      *(_DWORD *)(v13 + 996) = a4;
      *(_DWORD *)(v13 + 1004) = a6;
      WfpReleaseFastWriteLock(v14, v16);
      v10 = 1;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_qdddd(*((_QWORD *)WPP_GLOBAL_Control + 3), a5, a3, v13, a3, a4, a5, a6);
      }
    }
  }
  return v10;
}
