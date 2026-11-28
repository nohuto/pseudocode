/*
 * XREFs of ?WLGeneric_Unlock_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001A7E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140007D40 (-MemoryFree@@YAXPEAX@Z.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14003F008 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14003F298 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z @ 0x140043500 (-GetUserSidString@CUser@@QEAAKPEAGK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14004E818 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400516F4 (-ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     WluiReleaseContext @ 0x14006B494 (WluiReleaseContext.c)
 *     WluiReportResult @ 0x14006B540 (WluiReportResult.c)
 */

unsigned int __fastcall WLGeneric_Unlock_ReportSuccessResult_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx
  int v2; // eax
  CMachine *v3; // rcx
  unsigned int v4; // r8d
  int v6; // [rsp+40h] [rbp-278h] BYREF
  void *v7; // [rsp+48h] [rbp-270h] BYREF
  __int128 v8; // [rsp+50h] [rbp-268h]
  __int64 v9; // [rsp+60h] [rbp-258h]
  __int128 v10; // [rsp+70h] [rbp-248h] BYREF
  __int64 v11; // [rsp+80h] [rbp-238h]
  unsigned __int16 v12[264]; // [rsp+90h] [rbp-228h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  v7 = 0LL;
  v6 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Eu, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
  }
  v2 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v1, 0x12C1u);
  if ( !v2 )
    goto LABEL_10;
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Fu, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids, v2);
LABEL_10:
    v3 = WPP_GLOBAL_Control;
  }
  s_xLockoutData = 0;
  if ( v3 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v3 + 28) & 1) != 0 && *((_BYTE *)v3 + 25) >= 5u )
    WPP_SF_(*((_QWORD *)v3 + 2), 0x50u, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
  v8 = 0uLL;
  v9 = 0LL;
  v10 = 0uLL;
  v11 = 0LL;
  ToSetTimeout(120000LL, &v10);
  memset_0(v12, 0, 0x208uLL);
  CUser::GetUserSidString(*(CUser **)(v1 + 24), v12, v4);
  WluiReportResult(
    1,
    *(_DWORD *)(v1 + 44),
    *(_DWORD *)(v1 + 48),
    *(_QWORD *)(*(_QWORD *)(v1 + 24) + 96LL),
    *(_QWORD *)(*(_QWORD *)(v1 + 24) + 112LL),
    (__int64)v12,
    (__int64)&v7,
    (__int64)&v6);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x51u, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
  }
  ToResetTimeout();
  WluiReleaseContext();
  if ( v7 )
    MemoryFree(v7);
  g_fNeedLockIgnoreEvent = 0;
  byte_140090C19 = 0;
  return WlStateMachineSetSignal(0, 0LL);
}
