/*
 * XREFs of ??0?$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003F5B4
 * Callers:
 *     ??$Start@AEAU_LanguageSettingNotificationItem@@@PrimaryLanguageRequest@LanguageSettingsTelemetryProvider@@SA?AV01@AEAU_LanguageSettingNotificationItem@@@Z @ 0x18003F48C (--$Start@AEAU_LanguageSettingNotificationItem@@@PrimaryLanguageRequest@LanguageSettingsTelemetry.c)
 *     ??$Start@AEAU_LanguageSettingNotificationItem@@@RemoveLanguageRequest@LanguageSettingsTelemetryProvider@@SA?AV01@AEAU_LanguageSettingNotificationItem@@@Z @ 0x18003F4CC (--$Start@AEAU_LanguageSettingNotificationItem@@@RemoveLanguageRequest@LanguageSettingsTelemetryP.c)
 *     ??0CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18003F810 (--0CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?ComponentPageLoadingActivityStart@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180040C3C (-ComponentPageLoadingActivityStart@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AE.c)
 *     ??$Start@AEAU_LanguageSettingNotificationItem@@@AddLanguageRequest@LanguageSettingsTelemetryProvider@@SA?AV01@AEAU_LanguageSettingNotificationItem@@@Z @ 0x18004D124 (--$Start@AEAU_LanguageSettingNotificationItem@@@AddLanguageRequest@LanguageSettingsTelemetryProv.c)
 * Callees:
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800F0350 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 */

struct wil::details::IFailureCallback *__fastcall wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
        struct wil::details::IFailureCallback *a1,
        __int64 a2)
{
  *(_QWORD *)a1 = &wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)a1 + 8),
    a1,
    (struct wil::details::IFailureCallback *)((char *)a1 + 96),
    0);
  *((_QWORD *)a1 + 6) = (char *)a1 + 56;
  *((_DWORD *)a1 + 14) = 0;
  *((_BYTE *)a1 + 60) = 0;
  *((_DWORD *)a1 + 24) = 0;
  *((_QWORD *)a1 + 14) = 0LL;
  *((_BYTE *)a1 + 120) = 0;
  *((_QWORD *)a1 + 13) = a2;
  *((_DWORD *)a1 + 33) = 0;
  *((_DWORD *)a1 + 32) = 1;
  *((_QWORD *)a1 + 35) = 0LL;
  *((_QWORD *)a1 + 36) = 0LL;
  memset_0((char *)a1 + 136, 0, 0x90uLL);
  *((_QWORD *)a1 + 37) = 0LL;
  *((_QWORD *)a1 + 38) = 0LL;
  return a1;
}
