/*
 * XREFs of ?WLGeneric_Unlock_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140002FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400039AC (-ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x1400054B0 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000F408 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14000F4E4 (-ToResetTimeout@@YAKXZ.c)
 *     WluiReportResult @ 0x14000F708 (WluiReportResult.c)
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z @ 0x14000F810 (-GetUserSidString@CUser@@QEAAKPEAGK@Z.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14000F88C (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     WluiReleaseContext @ 0x14001F5EC (WluiReleaseContext.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     memset_0 @ 0x140039A46 (memset_0.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 */

unsigned int __fastcall WLGeneric_Unlock_ReportSuccessResult_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx
  int v2; // edi
  unsigned int v3; // eax
  CMachine *v4; // rcx
  unsigned int v5; // r8d
  int v7; // [rsp+40h] [rbp-278h] BYREF
  void *v8; // [rsp+48h] [rbp-270h] BYREF
  __int128 v9; // [rsp+50h] [rbp-268h]
  __int64 v10; // [rsp+60h] [rbp-258h]
  __int128 v11; // [rsp+70h] [rbp-248h] BYREF
  __int64 v12; // [rsp+80h] [rbp-238h]
  unsigned __int16 v13[264]; // [rsp+90h] [rbp-228h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  v8 = 0LL;
  v7 = 0;
  v2 = *(_DWORD *)(*(_QWORD *)(v1 + 32) + 520LL);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 124LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
  }
  *(_DWORD *)(*(_QWORD *)(v1 + 32) + 520LL) = 0;
  v3 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v1, 0x12C1u);
  if ( !v3 )
    goto LABEL_4;
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 125LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids, v3);
LABEL_4:
    v4 = WPP_GLOBAL_Control;
  }
  s_xLockoutData = 0;
  if ( v4 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 1) != 0 && *((_BYTE *)v4 + 25) >= 5u )
    WPP_SF_(*((_QWORD *)v4 + 2), 126LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
  v9 = 0uLL;
  v10 = 0LL;
  v11 = 0uLL;
  v12 = 0LL;
  ToSetTimeout(120000LL, &v11);
  memset_0(v13, 0, 0x208uLL);
  CUser::GetUserSidString(*(CUser **)(v1 + 32), v13, v5);
  WluiReportResult(
    v2 != 3,
    *(_DWORD *)(v1 + 52),
    *(_DWORD *)(v1 + 56),
    *(_QWORD *)(*(_QWORD *)(v1 + 32) + 96LL),
    *(_QWORD *)(*(_QWORD *)(v1 + 32) + 112LL),
    (__int64)v13,
    (__int64)&v8,
    (__int64)&v7);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 127LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
  }
  ToResetTimeout();
  WluiReleaseContext();
  if ( v8 )
    MemoryFree(v8);
  g_fNeedLockIgnoreEvent = 0;
  byte_1400B72CD = 0;
  return WlStateMachineSetSignal(0, 0LL);
}
