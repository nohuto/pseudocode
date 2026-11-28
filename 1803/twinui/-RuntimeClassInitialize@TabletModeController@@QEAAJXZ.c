/*
 * XREFs of ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x180370AF4
 * Callers:
 *     ??$MakeAndInitialize@VTabletModeController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18036E3C8 (--$MakeAndInitialize@VTabletModeController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z @ 0x18001327C (-QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180056A14 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18009CF50 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ??$TabletModeCSMEvent@AEAW4CSMState@@AEAW41@AEAW4TabletModeState@@AEAW42@AEAW4_TMCTRIGGER@@@TabletModeControllerTelemetry@@SAXAEAW4CSMState@@0AEAW4TabletModeState@@1AEAW4_TMCTRIGGER@@@Z @ 0x18036E6D4 (--$TabletModeCSMEvent@AEAW4CSMState@@AEAW41@AEAW4TabletModeState@@AEAW42@AEAW4_TMCTRIGGER@@@Tabl.c)
 *     ??$TabletModeSettings@AEAW4SHELLMODE_PREFERENCE@@AEAW4SHELLMODE_TRIGGER_CONFIG@@_N@TabletModeControllerTelemetry@@SAXAEAW4SHELLMODE_PREFERENCE@@AEAW4SHELLMODE_TRIGGER_CONFIG@@$$QEA_N@Z @ 0x18036E7B0 (--$TabletModeSettings@AEAW4SHELLMODE_PREFERENCE@@AEAW4SHELLMODE_TRIGGER_CONFIG@@_N@TabletModeCon.c)
 *     ?CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z @ 0x18036F27C (-CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z.c)
 *     ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x18036F968 (-HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x18036FCE0 (-InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ.c)
 *     ?PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z @ 0x1803708C8 (-PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z.c)
 *     ?UpdateAbsoluteTimer@TabletModeController@@AEAAXXZ @ 0x180372058 (-UpdateAbsoluteTimer@TabletModeController@@AEAAXXZ.c)
 *     ?TabletModeToast_Initialize@@YAJXZ @ 0x180373EDC (-TabletModeToast_Initialize@@YAJXZ.c)
 */

__int64 __fastcall TabletModeController::RuntimeClassInitialize(TabletModeController *this)
{
  int v2; // edi
  __int64 v3; // rdx
  enum _TABLETMODESTATE *v5; // rdx
  int *v6; // rsi
  bool v7; // di
  int v8; // eax
  int v9; // edi
  int BOOLWithREGSAM; // eax
  bool v11; // al
  char v12; // cl
  int v13; // edx
  int v14; // edx
  int v15; // ecx
  PTP_TIMER ThreadpoolTimer; // rax
  bool v17[4]; // [rsp+30h] [rbp-40h] BYREF
  int v18; // [rsp+34h] [rbp-3Ch] BYREF
  unsigned int v19; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v20; // [rsp+3Ch] [rbp-34h] BYREF
  GUID v21; // [rsp+40h] [rbp-30h] BYREF
  __int64 v22; // [rsp+50h] [rbp-20h]
  __int64 v23; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v22 = 0LL;
  v23 = 0LL;
  v21 = GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a;
  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         (TabletModeController *)((char *)this + 40),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)&v21,
         1LL);
  if ( v2 < 0 )
  {
    v3 = 37LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = TabletModeToast_Initialize();
  if ( v2 < 0 )
  {
    v3 = 38LL;
    goto LABEL_3;
  }
  v6 = (int *)((char *)this + 184);
  v7 = 1;
  v17[0] = 1;
  if ( (int)TabletModeHelpers::QueryTabletMode((_DWORD *)this + 46, v5) >= 0 )
  {
    CreateShellSessionSubKey(L"TabletModeControllerInitialized", 1u, v17, 0LL);
    v7 = v17[0];
  }
  v8 = TabletModeController::InitializeModeTriggerCachedValue((HKEY *)this);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      51LL,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v8);
  if ( v7 )
  {
    (*(void (__fastcall **)(char *, unsigned int *))(*((_QWORD *)this + 13) + 56LL))((char *)this + 104, &v19);
    v9 = 0;
    v18 = 0;
    v11 = 1;
    if ( v19 )
    {
      if ( v19 != 2
        || (BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                               HKEY_CURRENT_USER,
                               (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
                               (const WCHAR *)L"TabletMode",
                               0,
                               &v18),
            v9 = v18,
            BOOLWithREGSAM < 0)
        || !v18 )
      {
        v11 = 0;
      }
    }
    v12 = *((_BYTE *)this + 664);
    if ( v12 && v11 )
    {
      *v6 = 1;
      v13 = 1;
    }
    else
    {
      *v6 = 0;
      v13 = 0;
      if ( v11 && !v12 )
        *((_DWORD *)this + 180) = 5;
    }
    TabletModeController::HandleSwitchModeTelemetry((__int64)this, v13, 8 - (*((_DWORD *)this + 180) != 5));
    v14 = *((_DWORD *)this + 180);
    v15 = *v6;
    *((_DWORD *)this + 143) = *((_DWORD *)this + 144);
    *((_DWORD *)this + 144) = v15 == 1;
    *((_DWORD *)this + 145) = 8 - (v14 != 5);
    TabletModeControllerTelemetry::TabletModeCSMEvent<enum CSMState &,enum CSMState &,enum TabletModeState &,enum TabletModeState &,enum _TMCTRIGGER &>(
      (unsigned int *)this + 141,
      (unsigned int *)this + 142,
      (unsigned int *)this + 143,
      (_DWORD *)this + 144,
      (unsigned int *)this + 145);
    (*(void (__fastcall **)(char *, unsigned int *))(*((_QWORD *)this + 13) + 48LL))((char *)this + 104, &v20);
    v17[0] = v9 != 0;
    TabletModeControllerTelemetry::TabletModeSettings<enum SHELLMODE_PREFERENCE &,enum SHELLMODE_TRIGGER_CONFIG &,bool>(
      &v19,
      &v20,
      v17);
    TabletModeController::PublishWnfStateData(*v6);
    ThreadpoolTimer = CreateThreadpoolTimer(TabletModeController::s_TelemetryTimerCallback, this, 0LL);
    *((_QWORD *)this + 92) = ThreadpoolTimer;
    if ( ThreadpoolTimer )
      TabletModeController::UpdateAbsoluteTimer(this);
  }
  return 0LL;
}
