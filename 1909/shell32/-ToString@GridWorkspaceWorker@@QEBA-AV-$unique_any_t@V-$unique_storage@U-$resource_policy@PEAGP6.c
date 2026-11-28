/*
 * XREFs of ?ToString@GridWorkspaceWorker@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x18007FE4C
 * Callers:
 *     ?Serialize@GridWorkspaceWorker@@UEAAJPEAUIStream@@PEAG@Z @ 0x18007C5D0 (-Serialize@GridWorkspaceWorker@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x18007D600 (-GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z.c)
 *     ?GetDesktopKey@DesktopData@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBV?$SimpleList@VGridWorkspaceWorker@@@@@Z @ 0x18007FB24 (-GetDesktopKey@DesktopData@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEA.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800A2620 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

unsigned __int16 **__fastcall GridWorkspaceWorker::ToString(__int64 a1, unsigned __int16 **a2)
{
  int v4; // eax
  int v6; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    a2,
    0LL,
    13LL);
  if ( *a2 )
  {
    v6 = *(_DWORD *)(a1 + 16);
    v4 = StringCchPrintfW(*a2, 0xDuLL, *(const unsigned __int16 **)(a1 + 40), *(unsigned int *)(a1 + 32));
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4B,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
        (const char *)(unsigned int)v4,
        v6);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        a2,
        0LL);
    }
  }
  return a2;
}
