/*
 * XREFs of ??_E?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAXI@Z @ 0x69973291
 * Callers:
 *     ?GetDataForTracelog@DesktopData@@QBEJAAUDesktopDataForTracelog@@@Z @ 0x6994F9F2 (-GetDataForTracelog@DesktopData@@QBEJAAUDesktopDataForTracelog@@@Z.c)
 *     ??4DesktopDataForTracelog@@QAEAAU0@$$QAU0@@Z @ 0x6994FD4D (--4DesktopDataForTracelog@@QAEAAU0@$$QAU0@@Z.c)
 *     ?ReadIcons@IconNameTable@@AAEJPAUIStream@@@Z @ 0x6995334A (-ReadIcons@IconNameTable@@AAEJPAUIStream@@@Z.c)
 *     ??1?$unique_ptr@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@U?$default_delete@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wistd@@@wistd@@QAE@XZ @ 0x6997327F (--1-$unique_ptr@$$BY0A@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTas.c)
 *     ??1DesktopIconLayoutDataModel@@QAE@XZ @ 0x69C011EC (--1DesktopIconLayoutDataModel@@QAE@XZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_V@YAXPAXI@Z @ 0x6997C02D (--_V@YAXPAXI@Z.c)
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x6997C08F (--_M@YGXPAXIIP6EX0@Z@Z.c)
 */

char *__thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::`vector deleting destructor'(
        char *this,
        int a2)
{
  char *v2; // esi

  v2 = this - 4;
  `eh vector destructor iterator'(
    this,
    4u,
    *((_DWORD *)this - 1),
    (void (__thiscall *)(void *))wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>);
  operator delete[](v2, 4 * *(_DWORD *)v2 + 4);
  return v2;
}
