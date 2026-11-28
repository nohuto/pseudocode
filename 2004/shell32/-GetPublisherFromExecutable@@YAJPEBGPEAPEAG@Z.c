/*
 * XREFs of ?GetPublisherFromExecutable@@YAJPEBGPEAPEAG@Z @ 0x18028E008
 * Callers:
 *     ?GetPublisherFromCurrentProcess@@YAJPEAPEAG@Z @ 0x18028DE6C (-GetPublisherFromCurrentProcess@@YAJPEAPEAG@Z.c)
 *     ?GetPublisherFromProgId@@YAJPEBGPEAPEAG@Z @ 0x18028E134 (-GetPublisherFromProgId@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180064BB0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180090C00 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     ?_GetSignatureInfo@@YAJPEBGPEAXW4SIGNATURE_INFO_FLAGS@@PEAUSIGNATURE_INFO@@PEAPEAX4@Z @ 0x180124DCC (-_GetSignatureInfo@@YAJPEBGPEAXW4SIGNATURE_INFO_FLAGS@@PEAUSIGNATURE_INFO@@PEAPEAX4@Z.c)
 */

__int64 __fastcall GetPublisherFromExecutable(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  unsigned int v4; // edi
  __int64 v5; // rdx
  __int64 result; // rax
  const char *v7; // r9
  unsigned __int16 *v8; // rax
  void *v9[2]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v10[10]; // [rsp+40h] [rbp-C0h] BYREF
  char *v11; // [rsp+68h] [rbp-98h]
  int v12; // [rsp+70h] [rbp-90h]
  char v13[256]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v4 = 0;
  *a2 = 0LL;
  memset_0(v13, 0, sizeof(v13));
  memset_0(v10, 0, 0x58uLL);
  v10[0] = 88;
  v11 = v13;
  v12 = 128;
  result = _GetSignatureInfo((__int64)a1, v5, 0x1803u, (__int64)v10);
  if ( (int)result >= 0 )
  {
    if ( v10[1] == 5 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        v9,
        v13,
        0xFFFFFFFFFFFFFFFFuLL,
        v7);
      v8 = (unsigned __int16 *)v9[0];
      if ( v9[0] )
      {
        v9[0] = 0LL;
        *a2 = v8;
      }
      else
      {
        v4 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6B7,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
          (const char *)0x8007000ELL);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v9);
      return v4;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6B5,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        (const char *)0x80004005LL);
      return 2147500037LL;
    }
  }
  return result;
}
