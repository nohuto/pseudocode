/*
 * XREFs of ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ @ 0x180070B20
 * Callers:
 *     ?ToString@IconGridItem@@QEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1800499B4 (-ToString@IconGridItem@@QEBAJAEAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEA.c)
 *     ?HashParsingName@DesktopIconLayoutTelemetry@@SAJ_KPEBGW4IconItemFlags@@PEAPEAG@Z @ 0x18004A580 (-HashParsingName@DesktopIconLayoutTelemetry@@SAJ_KPEBGW4IconItemFlags@@PEAPEAG@Z.c)
 *     ?WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z @ 0x18007054C (-WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?GetVersionKey@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z @ 0x180210134 (-GetVersionKey@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTask.c)
 *     ?GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z @ 0x1804C4128 (-GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAAJPEBG_K@Z @ 0x180070CDC (-make@-$string_maker@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTas.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _vsnwprintf @ 0x180112BA8 (_vsnwprintf.c)
 *     _vscwprintf @ 0x180112C10 (_vscwprintf.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801DBF80 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 */

// Hidden C++ exception states: #wind=1
__int64 wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        int *a1,
        const wchar_t *a2,
        ...)
{
  __int64 v4; // rsi
  int v5; // eax
  int v6; // edi
  __int64 v7; // rsi
  wchar_t *v8; // rbx
  unsigned __int64 v9; // rbp
  int v10; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // [rsp+20h] [rbp-68h] BYREF
  wchar_t *Buffer; // [rsp+28h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  va_list va; // [rsp+A0h] [rbp+18h] BYREF

  va_start(va, a2);
  v4 = vscwprintf(a2, va);
  Buffer = 0LL;
  v5 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
         &Buffer,
         0LL,
         v4);
  v6 = v5;
  if ( v5 < 0 )
  {
    v12 = (unsigned int)v5;
    v13 = 1772LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      (const char *)v12,
      v14);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&Buffer);
    return (unsigned int)v6;
  }
  v7 = v4 + 1;
  v6 = 0;
  if ( (unsigned __int64)(v7 - 1) > 0x7FFFFFFE )
    v6 = -2147024809;
  v8 = Buffer;
  if ( v6 < 0 )
  {
    if ( !v7 )
      goto LABEL_10;
    goto LABEL_27;
  }
  if ( !v7 )
  {
    if ( !*a2 )
      goto LABEL_11;
    v6 = Buffer != 0LL ? -2147024774 : -2147024809;
    goto LABEL_18;
  }
  v6 = 0;
  v9 = v7 - 1;
  v10 = vsnwprintf(Buffer, v7 - 1, a2, va);
  if ( v10 < 0 || v10 > v9 )
  {
    v8[v9] = 0;
    v6 = -2147024774;
  }
  else if ( v10 == v9 )
  {
    v8[v9] = 0;
    goto LABEL_10;
  }
  if ( v6 >= 0 )
    goto LABEL_11;
  if ( (v7 & 0x7FFFFFFFFFFFFFFFLL) != 0 )
LABEL_27:
    *v8 = 0;
LABEL_10:
  if ( v6 < 0 )
  {
LABEL_18:
    v12 = (unsigned int)v6;
    v13 = 1775LL;
    goto LABEL_19;
  }
LABEL_11:
  Buffer = 0LL;
  if ( a1 != &v14 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      a1,
      v8);
    v8 = 0LL;
  }
  if ( v8 )
    CoTaskMemFree(v8);
  return 0;
}
