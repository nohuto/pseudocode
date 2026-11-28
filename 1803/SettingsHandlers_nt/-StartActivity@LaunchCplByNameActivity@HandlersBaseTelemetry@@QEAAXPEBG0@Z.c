/*
 * XREFs of ?StartActivity@LaunchCplByNameActivity@HandlersBaseTelemetry@@QEAAXPEBG0@Z @ 0x1801DB538
 * Callers:
 *     ?Invoke@LaunchControlPanelSettingByName@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801DB360 (-Invoke@LaunchControlPanelSettingByName@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@BitLockerActionSetting@Encryption@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801EA840 (-Invoke@BitLockerActionSetting@Encryption@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x180058AD4 (-zInternalRelatedId@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 *     _TlgCreateWsz @ 0x1800B62C0 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B6374 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B6398 (_TlgWrite.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800F2AD8 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VHandlersBaseTraceLogging@@@details@wil@@QEAAPEAVHandlersBaseTraceLogging@@P6AXXZ@Z @ 0x1801886A0 (-get@-$static_lazy@VHandlersBaseTraceLogging@@@details@wil@@QEAAPEAVHandlersBaseTraceLogging@@P6.c)
 *     ?zInternalStart@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801888E0 (-zInternalStart@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 */

void __fastcall HandlersBaseTelemetry::LaunchCplByNameActivity::StartActivity(
        HandlersBaseTelemetry::LaunchCplByNameActivity *this,
        const WCHAR *a2,
        const WCHAR *a3)
{
  __int64 v6; // rcx
  _QWORD *v7; // rax
  const struct _TlgProvider_t *v8; // rdi
  const GUID *v9; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-88h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-78h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-58h]
  int v13; // [rsp+68h] [rbp-50h]
  int v14; // [rsp+6Ch] [rbp-4Ch]
  _BYTE v15[16]; // [rsp+70h] [rbp-48h] BYREF
  _BYTE v16[16]; // [rsp+80h] [rbp-38h] BYREF

  wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v7 = wil::details::static_lazy<HandlersBaseTraceLogging>::get(
         v6,
         (void (__cdecl *)())lambda_80d51c76d626146e65831335f15f7046_::_lambda_invoker_cdecl_);
  v8 = (const struct _TlgProvider_t *)v7[1];
  if ( *(_DWORD *)v8 > 5u && TlgKeywordOn((TraceLoggingHProvider)v7[1], 0x400000000000uLL) )
  {
    v14 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v13 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, a3);
    v9 = (const GUID *)wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v8, &unk_1803A60AF, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v9, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((HandlersBaseTelemetry::LaunchCplByNameActivity *)((char *)this + 8));
}
