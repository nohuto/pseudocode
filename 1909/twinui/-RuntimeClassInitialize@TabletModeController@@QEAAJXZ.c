/*
 * XREFs of ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x18001520C
 * Callers:
 *     ??$MakeAndInitialize@VTabletModeController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180014914 (--$MakeAndInitialize@VTabletModeController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     ?TabletModeToast_Initialize@@YAJXZ @ 0x180014B60 (-TabletModeToast_Initialize@@YAJXZ.c)
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z @ 0x180014BF4 (-QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     ?InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x180014E34 (-InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ.c)
 *     ?CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z @ 0x180014F84 (-CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateAbsoluteTimer@TabletModeController@@AEAAXXZ @ 0x1800154C4 (-UpdateAbsoluteTimer@TabletModeController@@AEAAXXZ.c)
 *     ?PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z @ 0x180015538 (-PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z.c)
 *     ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1800163FC (-HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x1800182C4 (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x1800182E8 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800533AC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800767F0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@@Z @ 0x1800AE01C (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMC.c)
 *     ?TabletModeSettings_@TabletModeControllerTelemetry@@QEAAXW4SHELLMODE_PREFERENCE@@W4SHELLMODE_TRIGGER_CONFIG@@_N@Z @ 0x1800AE6E8 (-TabletModeSettings_@TabletModeControllerTelemetry@@QEAAXW4SHELLMODE_PREFERENCE@@W4SHELLMODE_TRI.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeController::RuntimeClassInitialize(TabletModeController *this)
{
  int v2; // edi
  enum _TABLETMODESTATE *v3; // rdx
  int *v4; // rsi
  bool v5; // di
  unsigned int v6; // eax
  int v7; // edi
  int BOOLWithREGSAM; // eax
  bool v9; // al
  char v10; // cl
  __int64 v11; // rdx
  int v12; // edx
  int v13; // ecx
  unsigned __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  bool v17; // di
  unsigned __int64 v18; // rdx
  unsigned __int8 v19; // cl
  __int64 v20; // rcx
  __int64 v21; // r9
  __int64 v22; // rcx
  PTP_TIMER ThreadpoolTimer; // rax
  __int64 v25; // rdx
  int v26; // [rsp+20h] [rbp-50h]
  int v27; // [rsp+28h] [rbp-48h]
  bool v28; // [rsp+30h] [rbp-40h] BYREF
  int v29; // [rsp+34h] [rbp-3Ch] BYREF
  unsigned int v30; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v31; // [rsp+3Ch] [rbp-34h] BYREF
  GUID v32; // [rsp+40h] [rbp-30h] BYREF
  __int64 v33; // [rsp+50h] [rbp-20h]
  __int64 v34; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v33 = 0LL;
  v34 = 0LL;
  v32 = GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a;
  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         (TabletModeController *)((char *)this + 40),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)&v32,
         1u);
  if ( v2 < 0 )
  {
    v25 = 38LL;
  }
  else
  {
    v2 = TabletModeToast_Initialize();
    if ( v2 < 0 )
    {
      v25 = 39LL;
    }
    else
    {
      v4 = (int *)((char *)this + 184);
      v5 = 1;
      v28 = 1;
      if ( (int)TabletModeHelpers::QueryTabletMode((_DWORD *)this + 46, v3) >= 0 )
      {
        CreateShellSessionSubKey(L"TabletModeControllerInitialized", 1u, &v28, 0LL);
        v5 = v28;
      }
      v6 = TabletModeController::InitializeModeTriggerCachedValue(this);
      if ( v6 != -2147024894 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x35,
          (unsigned int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
          (const char *)v6,
          v26);
      if ( !v5 )
        return 0LL;
      v2 = (*(__int64 (__fastcall **)(char *, unsigned int *))(*((_QWORD *)this + 13) + 56LL))((char *)this + 104, &v30);
      if ( v2 >= 0 )
      {
        v7 = 0;
        v29 = 0;
        v9 = 1;
        if ( v30 )
        {
          if ( v30 != 2
            || (BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                                   HKEY_CURRENT_USER,
                                   L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
                                   L"TabletMode",
                                   0,
                                   &v29),
                v7 = v29,
                BOOLWithREGSAM < 0)
            || !v29 )
          {
            v9 = 0;
          }
        }
        v10 = *((_BYTE *)this + 664);
        if ( v10 && v9 )
        {
          *v4 = 1;
          v11 = 1LL;
        }
        else
        {
          *v4 = 0;
          v11 = 0LL;
          if ( v9 && !v10 )
            *((_DWORD *)this + 180) = 5;
        }
        TabletModeController::HandleSwitchModeTelemetry(this, v11, 8 - (unsigned int)(*((_DWORD *)this + 180) != 5));
        v12 = *((_DWORD *)this + 180);
        v13 = *v4;
        *((_DWORD *)this + 143) = *((_DWORD *)this + 144);
        *((_DWORD *)this + 144) = v13 == 1;
        v14 = (unsigned int)(5 - v12);
        *((_DWORD *)this + 145) = 8 - ((_DWORD)v14 != 0);
        if ( TabletModeControllerTelemetry::IsEnabled(v13, v14) )
        {
          wil::details::static_lazy<TabletModeControllerTelemetry>::get(
            v15,
            lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
          v27 = *((_DWORD *)this + 145);
          v26 = *((_DWORD *)this + 144);
          TabletModeControllerTelemetry::TabletModeCSMEvent_(
            v16,
            *((unsigned int *)this + 141),
            *((unsigned int *)this + 142),
            *((unsigned int *)this + 143));
        }
        (*(void (__fastcall **)(char *, unsigned int *))(*((_QWORD *)this + 13) + 48LL))((char *)this + 104, &v31);
        v17 = v7 != 0;
        if ( TabletModeControllerTelemetry::IsEnabled(v19, v18) )
        {
          wil::details::static_lazy<TabletModeControllerTelemetry>::get(
            v20,
            lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
          LOBYTE(v21) = v17;
          TabletModeControllerTelemetry::TabletModeSettings_(v22, v30, v31, v21, v26, v27);
        }
        TabletModeController::PublishWnfStateData((unsigned int)*v4);
        ThreadpoolTimer = CreateThreadpoolTimer(
                            (PTP_TIMER_CALLBACK)TabletModeController::s_TelemetryTimerCallback,
                            this,
                            0LL);
        *((_QWORD *)this + 92) = ThreadpoolTimer;
        if ( ThreadpoolTimer )
          TabletModeController::UpdateAbsoluteTimer(this);
        return 0LL;
      }
      v25 = 62LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v25,
    (unsigned int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    (const char *)(unsigned int)v2,
    v26);
  return (unsigned int)v2;
}
