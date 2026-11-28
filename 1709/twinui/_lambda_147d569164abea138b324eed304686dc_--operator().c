/*
 * XREFs of _lambda_147d569164abea138b324eed304686dc_::operator() @ 0x18043A1F4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_147d569164abea138b324eed304686dc___::Run @ 0x18043B010 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_147d569164abea138b324eed304686dc___--Run.c)
 * Callees:
 *     ?SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x18007382C (-SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 *     ?UpdateHideWallpaperIconsForMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x180073BA8 (-UpdateHideWallpaperIconsForMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 *     ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x180073BC8 (-HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?SetWindowManagement@TabletModeController@@AEAAJW4_TABLETMODESTATE@@@Z @ 0x180073E30 (-SetWindowManagement@TabletModeController@@AEAAJW4_TABLETMODESTATE@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18007DC70 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_18007DC70.c)
 *     ??$TabletModeCSMEvent@AEAW4CSMState@@AEAW41@AEAW4TabletModeState@@AEAW42@AEAW4_TMCTRIGGER@@@TabletModeControllerTelemetry@@SAXAEAW4CSMState@@0AEAW4TabletModeState@@1AEAW4_TMCTRIGGER@@@Z @ 0x1800A9CB8 (--$TabletModeCSMEvent@AEAW4CSMState@@AEAW41@AEAW4TabletModeState@@AEAW42@AEAW4_TMCTRIGGER@@@Tabl.c)
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x1800B67B0 (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 *     ?PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z @ 0x1800B731C (-PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800DF4A8 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??1SetMode@TabletModeControllerTelemetry@@QEAA@XZ @ 0x18043A054 (--1SetMode@TabletModeControllerTelemetry@@QEAA@XZ.c)
 *     ?NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@@Z @ 0x18043AAA0 (-NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@.c)
 *     ?StartActivity@SetMode@TabletModeControllerTelemetry@@QEAAXHH@Z @ 0x18043B3C4 (-StartActivity@SetMode@TabletModeControllerTelemetry@@QEAAXHH@Z.c)
 */

__int64 __fastcall lambda_147d569164abea138b324eed304686dc_::operator()(__int64 a1, __int64 a2, bool a3)
{
  _TABLETMODESTATE v4; // r8d
  int v5; // edx
  HRESULT v6; // eax
  unsigned int v7; // edi
  TabletModeController *v8; // rcx
  HRESULT v9; // edx
  _TABLETMODESTATE v10; // ecx
  int v11; // r8d
  _DWORD *v12; // rdx
  TabletModeControllerTelemetry::SetMode setMode; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &setMode,
    "SetMode",
    a3);
  v4 = *(_DWORD *)a1;
  v5 = *(_DWORD *)(a1 + 4);
  setMode.__vftable = (TabletModeControllerTelemetry::SetMode_vtbl *)TabletModeControllerTelemetry::SetMode::`vftable';
  TabletModeControllerTelemetry::SetMode::StartActivity(&setMode, v5, v4);
  TabletModeController::PublishWnfStateData(*(const _TABLETMODESTATE *)a1);
  SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"UserInteractionMode");
  v6 = TabletModeController::SetWindowManagement(
         *(TabletModeController **)(a1 + 16),
         (const _TABLETMODESTATE)*(_DWORD *)a1);
  v7 = v6;
  if ( v6 >= 0 )
  {
    TabletModeController::NotifyTabletModeChangeListeners(*(IObjectArray **)(a1 + 8), *(_TABLETMODESTATE *)a1);
    TabletModeController::HandleSwitchModeTelemetry(
      *(TabletModeController **)(a1 + 16),
      *(_TABLETMODESTATE *)a1,
      *(_TMCTRIGGER *)(a1 + 4));
    TabletModeController::SaveMode(v8, *(const _TABLETMODESTATE *)a1);
    TabletModeController::UpdateHideWallpaperIconsForMode(
      *(TabletModeController **)(a1 + 16),
      *(const _TABLETMODESTATE *)a1);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &setMode,
      v9);
    v10 = *(_DWORD *)a1;
    v11 = *(_DWORD *)(a1 + 4);
    v12 = (_DWORD *)(*(_QWORD *)(a1 + 16) + 588LL);
    v12[2] = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 600LL);
    v12[4] = v11;
    v12[3] = v10 == TABLETMODESTATE_TABLETMODE;
    TabletModeStateHelper::SetCSMState((TabletModeStateHelper *)(*(_QWORD *)(a1 + 16) + 588LL));
    TabletModeControllerTelemetry::TabletModeCSMEvent<enum CSMState &,enum CSMState &,enum TabletModeState &,enum TabletModeState &,enum _TMCTRIGGER &>(
      (CSMState *)(*(_QWORD *)(a1 + 16) + 588LL),
      (CSMState *)(*(_QWORD *)(a1 + 16) + 592LL),
      (TabletModeState *)(*(_QWORD *)(a1 + 16) + 596LL),
      (TabletModeState *)(*(_QWORD *)(a1 + 16) + 600LL),
      (_TMCTRIGGER *)(*(_QWORD *)(a1 + 16) + 604LL));
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x253u,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      v6);
  }
  TabletModeControllerTelemetry::SetMode::~SetMode(&setMode);
  return v7;
}
