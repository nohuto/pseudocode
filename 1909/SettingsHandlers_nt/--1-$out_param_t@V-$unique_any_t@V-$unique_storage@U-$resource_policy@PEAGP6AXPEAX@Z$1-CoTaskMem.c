/*
 * XREFs of ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x180069868
 * Callers:
 *     ?GetColorName@ThemePreviewItem@Personalization@SystemSettings@@AEAAJKAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180069918 (-GetColorName@ThemePreviewItem@Personalization@SystemSettings@@AEAAJKAEAV-$unique_any_t@V-$uniqu.c)
 *     _SystemSettings::Personalization::ThemePreviewItem::GetColorName_::_1_::dtor$0 @ 0x180069DD3 (_SystemSettings--Personalization--ThemePreviewItem--GetColorName_--_1_--dtor$0.c)
 *     ?GetCurrentThemeName@ThemeHelper@Personalization@SystemSettings@@QEAAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18006BB0C (-GetCurrentThemeName@ThemeHelper@Personalization@SystemSettings@@QEAAJAEAV-$unique_any_t@V-$uniq.c)
 *     _SystemSettings::Personalization::ThemeHelper::GetCurrentThemeName_::_1_::dtor$0 @ 0x18006BCCC (_SystemSettings--Personalization--ThemeHelper--GetCurrentThemeName_--_1_--dtor$0.c)
 *     ?GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18006BCF8 (-GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@AEAV-$unique_any.c)
 *     _SystemSettings::Personalization::ThemeHelper::GetThemeImageName_::_1_::dtor$0 @ 0x18006C080 (_SystemSettings--Personalization--ThemeHelper--GetThemeImageName_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::ThemeHelper::GetThemeImageName_::_1_::dtor$2 @ 0x18006C098 (_SystemSettings--Personalization--ThemeHelper--GetThemeImageName_--_1_--dtor$2.c)
 *     _SystemSettings::Personalization::ThemeHelper::GetThemeImageName_::_1_::dtor$3 @ 0x18006C0A4 (_SystemSettings--Personalization--ThemeHelper--GetThemeImageName_--_1_--dtor$3.c)
 *     _SystemSettings::Personalization::ThemeHelper::GetThemeImageName_::_1_::dtor$6 @ 0x18006C0B0 (_SystemSettings--Personalization--ThemeHelper--GetThemeImageName_--_1_--dtor$6.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800444E4 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 */

void __fastcall wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      *(void ***)a1,
      *(void **)(a1 + 8));
}
