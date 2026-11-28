/*
 * XREFs of ?HashParsingName@DesktopIconLayoutTelemetry@@SAJ_KPEBGPEAPEAG@Z @ 0x180006AF4
 * Callers:
 *     ?ToEncodedString@IconGridItemWorker@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@_K@Z @ 0x180005E08 (-ToEncodedString@IconGridItemWorker@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 *     ?WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z @ 0x180006660 (-WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18002AF5C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopIconLayoutTelemetry::HashParsingName(
        int a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  unsigned __int16 *v5; // rbx
  int v6; // eax
  unsigned int v7; // edi
  unsigned __int16 *v8; // rax
  __int64 v10; // rdx
  __int64 v11; // r9
  unsigned __int16 *v12; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0LL;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
    &v12,
    0LL,
    20LL);
  v5 = v12;
  if ( v12 )
  {
    v6 = StringCchPrintfW(v12, 0x14uLL, L"%u", (unsigned int)(a1 + 1));
    v7 = v6;
    if ( v6 >= 0 )
    {
      v8 = v5;
      v5 = 0LL;
      v7 = 0;
      *a3 = v8;
      goto LABEL_4;
    }
    v11 = (unsigned int)v6;
    v10 = 264LL;
  }
  else
  {
    v7 = -2147024882;
    v10 = 261LL;
    v11 = 2147942414LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (unsigned int)"shell\\shell32\\desktopiconlayouttelemetry.h",
    (const char *)v11,
    (int)v12);
LABEL_4:
  if ( v5 )
    CoTaskMemFree(v5);
  return v7;
}
