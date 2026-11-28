/*
 * XREFs of _lambda_55dcffee14fbe7abb9ceb565f45693ca_::operator() @ 0x18036ED00
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55dcffee14fbe7abb9ceb565f45693ca___::Run @ 0x180370A90 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_55dcffee14fbe7abb9ceb565f45693ca___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180128A34 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_180128A34.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18012CA20 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ??$TabletModeCSMEvent@AEAW4CSMState@@AEAW41@AEAW4TabletModeState@@AEAW42@AEAW4_TMCTRIGGER@@@TabletModeControllerTelemetry@@SAXAEAW4CSMState@@0AEAW4TabletModeState@@1AEAW4_TMCTRIGGER@@@Z @ 0x18036E6D4 (--$TabletModeCSMEvent@AEAW4CSMState@@AEAW41@AEAW4TabletModeState@@AEAW42@AEAW4_TMCTRIGGER@@@Tabl.c)
 *     ??1SetMode@TabletModeControllerTelemetry@@QEAA@XZ @ 0x18036EAF4 (--1SetMode@TabletModeControllerTelemetry@@QEAA@XZ.c)
 *     ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x18036F968 (-HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@@Z @ 0x180370178 (-NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@.c)
 *     ?PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z @ 0x1803708C8 (-PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z.c)
 *     ?SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x180370D4C (-SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x180370D70 (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 *     ?SetWindowManagement@TabletModeController@@AEAAJW4_TABLETMODESTATE@@@Z @ 0x180370FB8 (-SetWindowManagement@TabletModeController@@AEAAJW4_TABLETMODESTATE@@@Z.c)
 *     ?StartActivity@SetMode@TabletModeControllerTelemetry@@QEAAXHH@Z @ 0x1803710F4 (-StartActivity@SetMode@TabletModeControllerTelemetry@@QEAAXHH@Z.c)
 *     ?UpdateHideWallpaperIconsForMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x1803720B8 (-UpdateHideWallpaperIconsForMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 */

__int64 __fastcall lambda_55dcffee14fbe7abb9ceb565f45693ca_::operator()(int *a1)
{
  int v2; // r8d
  int v3; // edx
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rcx
  int v7; // ecx
  unsigned int v8; // r8d
  _DWORD *v9; // rdx
  _QWORD v11[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v11,
    (__int64)"SetMode");
  v2 = *a1;
  v3 = a1[1];
  v11[0] = &TabletModeControllerTelemetry::SetMode::`vftable';
  TabletModeControllerTelemetry::SetMode::StartActivity((TabletModeControllerTelemetry::SetMode *)v11, v3, v2);
  TabletModeController::PublishWnfStateData((unsigned int)*a1);
  SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"UserInteractionMode");
  v4 = TabletModeController::SetWindowManagement(*((_QWORD *)a1 + 2), (unsigned int)*a1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    TabletModeController::NotifyTabletModeChangeListeners(*((_QWORD *)a1 + 1), (unsigned int)*a1);
    TabletModeController::HandleSwitchModeTelemetry(*((_QWORD *)a1 + 2), (unsigned int)*a1, (unsigned int)a1[1]);
    TabletModeController::SaveMode(v6, (unsigned int)*a1);
    TabletModeController::UpdateHideWallpaperIconsForMode(*((_QWORD *)a1 + 2), (unsigned int)*a1);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v11);
    v7 = *a1;
    v8 = a1[1];
    v9 = (_DWORD *)(*((_QWORD *)a1 + 2) + 564LL);
    v9[2] = *(_DWORD *)(*((_QWORD *)a1 + 2) + 576LL);
    v9[4] = v8;
    v9[3] = v7 == 1;
    TabletModeStateHelper::SetCSMState((TabletModeStateHelper *)(*((_QWORD *)a1 + 2) + 564LL));
    TabletModeControllerTelemetry::TabletModeCSMEvent<enum CSMState &,enum CSMState &,enum TabletModeState &,enum TabletModeState &,enum _TMCTRIGGER &>(
      (unsigned int *)(*((_QWORD *)a1 + 2) + 564LL),
      (unsigned int *)(*((_QWORD *)a1 + 2) + 568LL),
      (unsigned int *)(*((_QWORD *)a1 + 2) + 572LL),
      (_DWORD *)(*((_QWORD *)a1 + 2) + 576LL),
      (unsigned int *)(*((_QWORD *)a1 + 2) + 580LL));
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      575LL,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v4);
  }
  TabletModeControllerTelemetry::SetMode::~SetMode((TabletModeControllerTelemetry::SetMode *)v11);
  return v5;
}
