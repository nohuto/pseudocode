/*
 * XREFs of ?zInternalStop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18017C164
 * Callers:
 *     ?StopActivity@SlideshowShuffleChanged@ThemeSettingsTelemetry@@MEAAXXZ @ 0x18017A680 (-StopActivity@SlideshowShuffleChanged@ThemeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@RevertToCustomThemeActivity@ThemeSettingsTelemetry@@MEAAXXZ @ 0x18019ABE0 (-StopActivity@RevertToCustomThemeActivity@ThemeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ThemeSaveActivity@ThemeSettingsTelemetry@@MEAAXXZ @ 0x18019AE50 (-StopActivity@ThemeSaveActivity@ThemeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@DeleteThemeActivity@ThemeSettingsTelemetry@@MEAAXXZ @ 0x18019C630 (-StopActivity@DeleteThemeActivity@ThemeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SetCurrentThemeActivity@ThemeSettingsTelemetry@@MEAAXXZ @ 0x18019C8A0 (-StopActivity@SetCurrentThemeActivity@ThemeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ShareThemeActivity@ThemeSettingsTelemetry@@MEAAXXZ @ 0x18019CB10 (-StopActivity@ShareThemeActivity@ThemeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@MEAAXXZ @ 0x1801A7D70 (-StopActivity@ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTelemetry@@MEAAXXZ @ 0x1801A7FE0 (-StopActivity@ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@MEAAXXZ @ 0x1801A8250 (-StopActivity@ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SetStartImageFromPicker@ThemeSettingsTelemetry@@MEAAXXZ @ 0x1801D9570 (-StopActivity@SetStartImageFromPicker@ThemeSettingsTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18001E540 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?LockExclusive@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800386B0 (-LockExclusive@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 */

void __fastcall wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &v2);
  **(_DWORD **)(a1 + 48) = 2;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v2);
}
