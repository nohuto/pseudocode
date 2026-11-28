/*
 * XREFs of _lambda_6f944c0d84fc170858f6721d6a3ac1df_::operator() @ 0x1803D1CE4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6f944c0d84fc170858f6721d6a3ac1df___::Run @ 0x1803D2AA0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6f944c0d84fc170858f6721d6a3ac1df___--Run.c)
 * Callees:
 *     ?SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x180021C88 (-SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z @ 0x1800281F8 (-PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z.c)
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x180028F78 (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 *     ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x18002908C (-HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18004AB54 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_18004AB54.c)
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x18004E0CC (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x18004E0F0 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@@Z @ 0x18004E3D4 (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMC.c)
 *     ?UpdateHideWallpaperIconsForMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x18006AFAC (-UpdateHideWallpaperIconsForMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 *     ?SetWindowManagement@TabletModeController@@AEAAJW4_TABLETMODESTATE@@@Z @ 0x18006B2F8 (-SetWindowManagement@TabletModeController@@AEAAJW4_TABLETMODESTATE@@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18017DD70 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ??1SetMode@TabletModeControllerTelemetry@@QEAA@XZ @ 0x1803D1B44 (--1SetMode@TabletModeControllerTelemetry@@QEAA@XZ.c)
 *     ?NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@@Z @ 0x1803D24D4 (-NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@.c)
 *     ?StartActivity@SetMode@TabletModeControllerTelemetry@@QEAAXHH@Z @ 0x1803D2DBC (-StartActivity@SetMode@TabletModeControllerTelemetry@@QEAAXHH@Z.c)
 */

__int64 __fastcall lambda_6f944c0d84fc170858f6721d6a3ac1df_::operator()(unsigned int *a1)
{
  int v2; // r8d
  int v3; // edx
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rcx
  int v7; // ecx
  _DWORD *v8; // rdx
  unsigned int v9; // r8d
  int *v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  _QWORD v15[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v15,
    (__int64)"SetMode");
  v2 = *a1;
  v3 = a1[1];
  v15[0] = &TabletModeControllerTelemetry::SetMode::`vftable';
  TabletModeControllerTelemetry::SetMode::StartActivity((TabletModeControllerTelemetry::SetMode *)v15, v3, v2);
  TabletModeController::PublishWnfStateData(*a1);
  SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"UserInteractionMode");
  v4 = TabletModeController::SetWindowManagement(*((_QWORD *)a1 + 2), *a1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    TabletModeController::NotifyTabletModeChangeListeners(*((_QWORD *)a1 + 1), *a1);
    TabletModeController::HandleSwitchModeTelemetry(*((_QWORD *)a1 + 2), *a1, a1[1]);
    TabletModeController::SaveMode(v6, *a1);
    TabletModeController::UpdateHideWallpaperIconsForMode(*((_QWORD *)a1 + 2), *a1);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v15);
    v7 = *a1;
    v8 = (_DWORD *)*((_QWORD *)a1 + 2);
    v9 = a1[1];
    v8[143] = v8[144];
    v8[145] = v9;
    v8[144] = v7 == 1;
    TabletModeStateHelper::SetCSMState((TabletModeStateHelper *)(*((_QWORD *)a1 + 2) + 564LL));
    v10 = (int *)(*((_QWORD *)a1 + 2) + 564LL);
    if ( TabletModeControllerTelemetry::IsEnabled(v11) )
    {
      wil::details::static_lazy<TabletModeControllerTelemetry>::get(
        v12,
        (void (__cdecl *)())lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
      TabletModeControllerTelemetry::TabletModeCSMEvent_(v13, *v10, v10[1], v10[2], v10[3], v10[4]);
    }
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x244,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v4);
  }
  TabletModeControllerTelemetry::SetMode::~SetMode((TabletModeControllerTelemetry::SetMode *)v15);
  return v5;
}
