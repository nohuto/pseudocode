/*
 * XREFs of ?zInternalStart@?$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180047F50
 * Callers:
 *     ?StartActivity@ComponentPageLoadingActivity@LanguageSettingsTelemetryProvider@@QEAAXXZ @ 0x18004607C (-StartActivity@ComponentPageLoadingActivity@LanguageSettingsTelemetryProvider@@QEAAXXZ.c)
 *     ?StartActivity@PrimaryLanguageRequest@LanguageSettingsTelemetryProvider@@QEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x180046148 (-StartActivity@PrimaryLanguageRequest@LanguageSettingsTelemetryProvider@@QEAAXAEAU_LanguageSetti.c)
 *     ?StartActivity@RemoveLanguageRequest@LanguageSettingsTelemetryProvider@@QEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x180046260 (-StartActivity@RemoveLanguageRequest@LanguageSettingsTelemetryProvider@@QEAAXAEAU_LanguageSettin.c)
 *     ?StartActivity@AddLanguageRequest@LanguageSettingsTelemetryProvider@@QEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x180050794 (-StartActivity@AddLanguageRequest@LanguageSettingsTelemetryProvider@@QEAAXAEAU_LanguageSettingNo.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180044C40 (-LockExclusive@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSetti.c)
 *     ?Provider@LanguagePackSettingsLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x180045044 (-Provider@LanguagePackSettingsLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18008FC2C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     TraceLoggingProviderEnabled @ 0x1800B61CC (TraceLoggingProviderEnabled.c)
 */

__int64 __fastcall wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        __int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  const struct _TlgProvider_t *v4; // rax
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &v6);
  v2 = *(_QWORD *)(a1 + 48);
  v4 = LanguagePackSettingsLogging::Provider(v3);
  if ( TraceLoggingProviderEnabled(v4, 5u, 0x400000000000uLL) )
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_QWORD *)(v2 + 8) = 0LL;
  *(_DWORD *)v2 = 1;
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v6);
}
