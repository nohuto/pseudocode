/*
 * XREFs of ??1?$ActivityData@VThemeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180171908
 * Callers:
 *     ??1?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18017181C (--1-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ?reset@?$shared_object@V?$ActivityData@VThemeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18017BF3C (-reset@-$shared_object@V-$ActivityData@VThemeSettingsLogging@@U_TlgReflectorTag_Param0IsProvider.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x18009464C (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1800FDBE8 (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800FE9FC (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?Provider@ThemeSettingsLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x18017591C (-Provider@ThemeSettingsLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 */

void __fastcall wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ThemeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ThemeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  const struct _TlgProvider_t *v2; // rax

  wil::details::shared_buffer::reset((LPVOID *)(a1 + 224));
  wil::details::StoredCallContextInfo::ClearMessage((LPVOID *)(a1 + 40));
  if ( *(_DWORD *)a1 == 1 )
  {
    *(_DWORD *)a1 = 2;
    v2 = ThemeSettingsLogging::Provider();
    _TlgWriteActivityAutoStop<70368744177664,5>(v2);
  }
  *(_DWORD *)a1 = 3;
}
