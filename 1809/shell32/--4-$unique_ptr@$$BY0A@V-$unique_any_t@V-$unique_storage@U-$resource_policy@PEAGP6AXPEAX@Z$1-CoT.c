/*
 * XREFs of ??4?$unique_ptr@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@U?$default_delete@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002E674
 * Callers:
 *     ?ReadIcons@IconNameTable@@AEAAJPEAUIStream@@@Z @ 0x180027EA0 (-ReadIcons@IconNameTable@@AEAAJPEAUIStream@@@Z.c)
 *     ??4DesktopDataForTracelog@@QEAAAEAU0@$$QEAU0@@Z @ 0x18002F560 (--4DesktopDataForTracelog@@QEAAAEAU0@$$QEAU0@@Z.c)
 * Callees:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18002E618 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

char **__fastcall wistd::unique_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>> [0],wistd::default_delete<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>> [0]>>::operator=(
        char **a1,
        char **a2)
{
  char *v3; // rsi
  char *v4; // rcx
  char *v6; // rbx

  if ( a1 != a2 )
  {
    v3 = *a2;
    *a2 = 0LL;
    v4 = *a1;
    if ( v3 != v4 )
    {
      if ( v4 )
      {
        v6 = v4 - 8;
        `vector destructor iterator'(
          v4,
          8LL,
          *((_QWORD *)v4 - 1),
          (void (__fastcall *)(char *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>);
        CZeroInitNew::operator delete(v6);
      }
      *a1 = v3;
    }
  }
  return a1;
}
