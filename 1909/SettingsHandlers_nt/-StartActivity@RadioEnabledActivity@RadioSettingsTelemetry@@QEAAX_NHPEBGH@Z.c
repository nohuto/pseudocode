/*
 * XREFs of ?StartActivity@RadioEnabledActivity@RadioSettingsTelemetry@@QEAAX_NHPEBGH@Z @ 0x18019F5F8
 * Callers:
 *     ?SetValue@CRadioInstance@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18019F480 (-SetValue@CRadioInstance@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180048AF0 (-EnsureWatchingCurrentThread@-$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$.c)
 *     ?zInternalRelatedId@?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800491B8 (-zInternalRelatedId@-$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04$0A.c)
 *     ?zInternalStart@?$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18006E858 (-zInternalStart@-$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector.c)
 *     _TlgCreateWsz @ 0x1800DD1C8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800DD29C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800DD2C4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AXXZ@Z @ 0x180163E54 (-get@-$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AX.c)
 */

void __fastcall RadioSettingsTelemetry::RadioEnabledActivity::StartActivity(
        RadioSettingsTelemetry::RadioEnabledActivity *this,
        char a2,
        int a3,
        const WCHAR *a4,
        int a5)
{
  __int64 v7; // rcx
  _QWORD *v8; // rax
  const struct _TlgProvider_t *v9; // rdi
  int v10; // r10d
  const GUID *v11; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-71h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-61h] BYREF
  void *v14; // [rsp+60h] [rbp-41h]
  int v15; // [rsp+68h] [rbp-39h]
  int v16; // [rsp+6Ch] [rbp-35h]
  DWORD *p_CurrentThreadId; // [rsp+70h] [rbp-31h]
  int v18; // [rsp+78h] [rbp-29h]
  int v19; // [rsp+7Ch] [rbp-25h]
  char *v20; // [rsp+80h] [rbp-21h]
  int v21; // [rsp+88h] [rbp-19h]
  int v22; // [rsp+8Ch] [rbp-15h]
  int *v23; // [rsp+90h] [rbp-11h]
  int v24; // [rsp+98h] [rbp-9h]
  int v25; // [rsp+9Ch] [rbp-5h]
  _BYTE v26[16]; // [rsp+A0h] [rbp-1h] BYREF
  int *v27; // [rsp+B0h] [rbp+Fh]
  int v28; // [rsp+B8h] [rbp+17h]
  int v29; // [rsp+BCh] [rbp+1Bh]
  char v30; // [rsp+108h] [rbp+67h] BYREF
  int v31; // [rsp+110h] [rbp+6Fh] BYREF

  v31 = a3;
  v30 = a2;
  wil::ActivityBase<SettingsHandlersLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v8 = wil::details::static_lazy<SettingsHandlersLogging>::get(
         v7,
         (void (__cdecl *)())lambda_744578c946b3f0b29c918a6862baead5_::_lambda_invoker_cdecl_);
  v9 = (const struct _TlgProvider_t *)v8[1];
  if ( *(_DWORD *)v9 > 5u && TlgKeywordOn((TraceLoggingHProvider)v8[1], 0x400000000000uLL) )
  {
    v16 = 0;
    v14 = &`PersonalizeSettingsTelemetry::BackgroundChooseFitGetPossibleValues::StartActivity'::`4'::_TlgActivityPrivacyTag;
    v15 = 8;
    v19 = 0;
    v22 = 0;
    v25 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v20 = &v30;
    v23 = &v31;
    v18 = 4;
    v21 = 1;
    v24 = 4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, a4);
    v29 = 0;
    v27 = &a5;
    v28 = v10;
    v11 = (const GUID *)wil::ActivityBase<LanguageComponentsInstallerTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v9, &unk_1802E54A5, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v11, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<LanguageComponentsInstallerTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
}
