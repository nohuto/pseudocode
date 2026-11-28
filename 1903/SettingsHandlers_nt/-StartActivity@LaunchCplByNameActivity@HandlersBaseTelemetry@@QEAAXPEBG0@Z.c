/*
 * XREFs of ?StartActivity@LaunchCplByNameActivity@HandlersBaseTelemetry@@QEAAXPEBG0@Z @ 0x1801AFAAC
 * Callers:
 *     ?Invoke@LaunchControlPanelSettingByName@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801AF8C0 (-Invoke@LaunchControlPanelSettingByName@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@BitLockerActionSetting@Encryption@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801BE700 (-Invoke@BitLockerActionSetting@Encryption@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180048880 (-EnsureWatchingCurrentThread@-$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$.c)
 *     ?zInternalRelatedId@?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x180048F48 (-zInternalRelatedId@-$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04$0A.c)
 *     ?zInternalStart@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800676D4 (-zInternalStart@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflecto.c)
 *     _TlgCreateWsz @ 0x1800DCBE8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800DCCBC (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800DCCE4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VHandlersBaseTraceLogging@@@details@wil@@QEAAPEAVHandlersBaseTraceLogging@@P6AXXZ@Z @ 0x18015A9D8 (-get@-$static_lazy@VHandlersBaseTraceLogging@@@details@wil@@QEAAPEAVHandlersBaseTraceLogging@@P6.c)
 */

void __fastcall HandlersBaseTelemetry::LaunchCplByNameActivity::StartActivity(
        HandlersBaseTelemetry::LaunchCplByNameActivity *this,
        const WCHAR *a2,
        const WCHAR *a3)
{
  __int64 v6; // rcx
  LPVOID v7; // rax
  const struct _TlgProvider_t *v8; // rdi
  const GUID *v9; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-98h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-88h] BYREF
  void *v12; // [rsp+60h] [rbp-68h]
  int v13; // [rsp+68h] [rbp-60h]
  int v14; // [rsp+6Ch] [rbp-5Ch]
  DWORD *p_CurrentThreadId; // [rsp+70h] [rbp-58h]
  int v16; // [rsp+78h] [rbp-50h]
  int v17; // [rsp+7Ch] [rbp-4Ch]
  _BYTE v18[16]; // [rsp+80h] [rbp-48h] BYREF
  _BYTE v19[16]; // [rsp+90h] [rbp-38h] BYREF

  wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v7 = wil::details::static_lazy<HandlersBaseTraceLogging>::get(
         v6,
         (void (__cdecl *)())lambda_80d51c76d626146e65831335f15f7046_::_lambda_invoker_cdecl_);
  v8 = (const struct _TlgProvider_t *)*((_QWORD *)v7 + 1);
  if ( *(_DWORD *)v8 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v7 + 1), 0x400000000000uLL) )
  {
    v14 = 0;
    v12 = &`PersonalizeSettingsTelemetry::BackgroundChooseFitGetPossibleValues::StartActivity'::`4'::_TlgActivityPrivacyTag;
    v13 = 8;
    v17 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v16 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, a3);
    v9 = (const GUID *)wil::ActivityBase<LanguageComponentsInstallerTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v8, &unk_1802E4512, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v9, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<LanguageComponentsInstallerTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
}
