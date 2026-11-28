/*
 * XREFs of ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGZZ @ 0x69987997
 * Callers:
 *     ?GetVersionKey@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@PBG@Z @ 0x69987CFA (-GetVersionKey@@YG-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMe.c)
 *     ?ToString@IconGridItem@@QBEJAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x699A7625 (-ToString@IconGridItem@@QBEJAAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     ?HashParsingName@DesktopIconLayoutTelemetry@@SGJIPBGW4IconItemFlags@@PAPAG@Z @ 0x699A76CC (-HashParsingName@DesktopIconLayoutTelemetry@@SGJIPBGW4IconItemFlags@@PAPAG@Z.c)
 *     ?BuildIconStringFromFlags@@YGJPBGW4IconItemFlags@@AAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x699A7A4E (-BuildIconStringFromFlags@@YGJPBGW4IconItemFlags@@AAV-$unique_any_t@V-$unique_storage@U-$resourc.c)
 *     ?GetShellNewInfoFromStateRepository@@YGJPAUNewMenuEntry@@PAUNEWOBJECTINFO@@PA_N@Z @ 0x69C7756E (-GetShellNewInfoFromStateRepository@@YGJPAUNewMenuEntry@@PAUNEWOBJECTINFO@@PA_N@Z.c)
 * Callees:
 *     ??$str_vprintf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YGJAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@1@PBGAAPAD@Z @ 0x699879B5 (--$str_vprintf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTas.c)
 */

int __cdecl wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        int a1,
        int a2,
        char a3)
{
  char *v4; // [esp+4h] [ebp-4h] BYREF

  v4 = &a3;
  return wil::details::str_vprintf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v4);
}
