/*
 * XREFs of ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1801195A0
 * Callers:
 *     ??1?$ActivityData@VNotificationSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18004877C (--1-$ActivityData@VNotificationSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activ.c)
 *     ??1?$ActivityData@VPersonalizeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180064CFC (--1-$ActivityData@VPersonalizeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderTy_ea_180064CFC.c)
 *     ??1?$ActivityData@VThemeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180064D54 (--1-$ActivityData@VThemeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase.c)
 *     ??1?$ActivityData@VHandlersBaseTraceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800665DC (--1-$ActivityData@VHandlersBaseTraceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activity.c)
 *     ??1?$ActivityData@VSettingsHandlersLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18006DB40 (--1-$ActivityData@VSettingsHandlersLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityB.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800DCCBC (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800DCCE4 (_TlgWrite.c)
 */

void __fastcall _TlgWriteActivityAutoStop<70368744177664,5>(const struct _TlgProvider_t *a1)
{
  const struct _TlgProvider_t *v1; // rcx
  const GUID *v2; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_DWORD *)a1 > 5u )
  {
    if ( TlgKeywordOn(a1, 0x400000000000uLL) )
      TlgWrite(v1, &unk_1802DC384, v2, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
