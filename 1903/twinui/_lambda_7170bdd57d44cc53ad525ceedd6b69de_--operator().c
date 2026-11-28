/*
 * XREFs of _lambda_7170bdd57d44cc53ad525ceedd6b69de_::operator() @ 0x1803F24D4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7170bdd57d44cc53ad525ceedd6b69de___::Run @ 0x1803F3310 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7170bdd57d44cc53ad525ceedd6b69de___--Run.c)
 * Callees:
 *     ?PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z @ 0x180031A30 (-PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z.c)
 *     ?UpdateHideWallpaperIconsForMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x180046A1C (-UpdateHideWallpaperIconsForMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 *     ?SetWindowManagement@TabletModeController@@AEAAJW4_TABLETMODESTATE@@@Z @ 0x180046A48 (-SetWindowManagement@TabletModeController@@AEAAJW4_TABLETMODESTATE@@@Z.c)
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x1800486DC (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 *     ?SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x1800541B4 (-SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x180063418 (-HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x18006778C (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x1800677B0 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180087C24 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_180087C24.c)
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@@Z @ 0x1800AC13C (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMC.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18019E9C0 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ??1SetMode@TabletModeControllerTelemetry@@QEAA@XZ @ 0x1803F2334 (--1SetMode@TabletModeControllerTelemetry@@QEAA@XZ.c)
 *     ?NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@@Z @ 0x1803F2CC4 (-NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@.c)
 *     ?StartActivity@SetMode@TabletModeControllerTelemetry@@QEAAXHH@Z @ 0x1803F367C (-StartActivity@SetMode@TabletModeControllerTelemetry@@QEAAXHH@Z.c)
 */

__int64 __fastcall lambda_7170bdd57d44cc53ad525ceedd6b69de_::operator()(__int64 a1, __int64 a2, bool a3)
{
  _TABLETMODESTATE v4; // r8d
  int v5; // edx
  HRESULT v6; // eax
  unsigned int v7; // edi
  TabletModeController *v8; // rcx
  HRESULT v9; // edx
  _TABLETMODESTATE v10; // ecx
  _DWORD *v11; // rdx
  int v12; // r8d
  __int64 v13; // rbx
  unsigned __int64 v14; // rdx
  wil::details::static_lazy<TabletModeControllerTelemetry> *v15; // rcx
  wil::details::static_lazy<TabletModeControllerTelemetry> *v16; // rcx
  TabletModeControllerTelemetry *v17; // rcx
  TabletModeControllerTelemetry::SetMode setMode; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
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
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &setMode,
      v9);
    v10 = *(_DWORD *)a1;
    v11 = *(_DWORD **)(a1 + 16);
    v12 = *(_DWORD *)(a1 + 4);
    v11[143] = v11[144];
    v11[145] = v12;
    v11[144] = v10 == TABLETMODESTATE_TABLETMODE;
    TabletModeStateHelper::SetCSMState((TabletModeStateHelper *)(*(_QWORD *)(a1 + 16) + 564LL));
    v13 = *(_QWORD *)(a1 + 16) + 564LL;
    if ( TabletModeControllerTelemetry::IsEnabled(v15, v14) )
    {
      wil::details::static_lazy<TabletModeControllerTelemetry>::get(
        v16,
        (void (__fastcall *)())lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
      TabletModeControllerTelemetry::TabletModeCSMEvent_(
        v17,
        *(CSMState *)v13,
        *(CSMState *)(v13 + 4),
        *(TabletModeState *)(v13 + 8),
        *(TabletModeState *)(v13 + 12),
        *(_TMCTRIGGER *)(v13 + 16));
    }
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x22Au,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      v6);
  }
  TabletModeControllerTelemetry::SetMode::~SetMode(&setMode);
  return v7;
}
