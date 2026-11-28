/*
 * XREFs of ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18003E7A4
 * Callers:
 *     ?SetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180043410 (-SetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?CreateInstance@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@QEBG_NPEAPEAV123@@Z @ 0x18004C528 (-CreateInstance@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@SAJUEXTENDED_INPUTME.c)
 *     ?GetInputProfileSettingKeyName@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEBG0PEAPEAG@Z @ 0x180096AC8 (-GetInputProfileSettingKeyName@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEBG0PEAPEA.c)
 *     ?GetStringValueCore@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEAUHKEY__@@PEBG1PEAPEAG@Z @ 0x1800973D0 (-GetStringValueCore@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEAUHKEY__@@PEBG1PEAPE.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18003E820 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800E8328 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        _QWORD *a1,
        __int64 a2)
{
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    a1,
    a2);
  if ( !*a1 )
  {
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      (void *)0xCE2,
      (unsigned int)"internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v3);
    __debugbreak();
  }
  return a1;
}
