/*
 * XREFs of ?GetPublisherFromExecutable@@YAJPEBGPEAPEAG@Z @ 0x1800E843C
 * Callers:
 *     ?GetPublisherFromCurrentProcess@@YAJPEAPEAG@Z @ 0x1800E82F4 (-GetPublisherFromCurrentProcess@@YAJPEAPEAG@Z.c)
 *     ?GetPublisherFromProgId@@YAJPEBGPEAPEAG@Z @ 0x1800E8578 (-GetPublisherFromProgId@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18002AF5C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180094EF0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

__int64 __fastcall GetPublisherFromExecutable(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  unsigned int v4; // edi
  __int64 result; // rax
  unsigned __int16 *v6; // rcx
  void *v7[2]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v8[10]; // [rsp+40h] [rbp-C0h] BYREF
  char *v9; // [rsp+68h] [rbp-98h]
  int v10; // [rsp+70h] [rbp-90h]
  char v11[256]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v4 = 0;
  *a2 = 0LL;
  memset_0(v11, 0, sizeof(v11));
  memset_0(v8, 0, 0x58uLL);
  v9 = v11;
  v8[0] = 88;
  v10 = 128;
  result = WTGetSignatureInfo(a1, -1LL, 6147LL, v8, 0LL, 0LL);
  if ( (int)result >= 0 )
  {
    if ( v8[1] == 5 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
        v7,
        v11,
        0xFFFFFFFFFFFFFFFFuLL);
      v6 = (unsigned __int16 *)v7[0];
      if ( v7[0] )
      {
        v7[0] = 0LL;
        *a2 = v6;
      }
      else
      {
        v4 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x654,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileassoc.cpp",
          (const char *)0x8007000ELL);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>(v7);
      return v4;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x652,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileassoc.cpp",
        (const char *)0x80004005LL);
      return 2147500037LL;
    }
  }
  return result;
}
