/*
 * XREFs of ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x180068D68
 * Callers:
 *     ?GetWeakWindowAppId@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x18009EFEC (-GetWeakWindowAppId@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?GetRedirectedPathIfNeeded@PersistentLocationHelper@AssignedAccess@Internal@Windows@@SAJPEBG0AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18009FD44 (-GetRedirectedPathIfNeeded@PersistentLocationHelper@AssignedAccess@Internal@Windows@@SAJPEBG0AEA.c)
 *     ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEBG@Z @ 0x180179964 (-AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEBG@Z.c)
 *     ?CreateInstance@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@SAJAEAURadialControllerNotificationItem@23@PEAPEAV123@@Z @ 0x1801C09F8 (-CreateInstance@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@SAJ.c)
 *     ?SetFriendlyNameFromPath@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@AEAAJQEBG@Z @ 0x1801C2DA8 (-SetFriendlyNameFromPath@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSett.c)
 *     ?_Initialize@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJAEBURadialControllerNotificationItem@23@@Z @ 0x1801C35FC (-_Initialize@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJ.c)
 *     ?ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z @ 0x18022C3E4 (-ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV-$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18003E5B0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 */

_QWORD *__fastcall wil::make_cotaskmem_string_nothrow(_QWORD *a1, char *a2, unsigned __int64 a3, const char *a4)
{
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    a1,
    a2,
    a3,
    a4);
  return a1;
}
