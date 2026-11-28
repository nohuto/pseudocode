/*
 * XREFs of ??$K32GetModuleFileNameExW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJPEAXPEAUHINSTANCE__@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x18005586C
 * Callers:
 *     ?_DontUseDesktopChangeRouter@@YAHXZ @ 0x180055788 (-_DontUseDesktopChangeRouter@@YAHXZ.c)
 *     _lambda_359bc4e19168c1f9877cdf48795c322a_::operator() @ 0x1801A25C0 (_lambda_359bc4e19168c1f9877cdf48795c322a_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAAJPEBG_K@Z @ 0x18005594C (-make@-$string_maker@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTas.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800559A8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180160550 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall wil::K32GetModuleFileNameExW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
        __int64 a1,
        HMODULE a2,
        char *a3)
{
  unsigned __int64 v5; // r14
  int v6; // eax
  unsigned int v7; // ebx
  LPWSTR v8; // rbx
  DWORD ModuleFileNameW; // edi
  signed int LastError; // eax
  const char *v11; // r9
  unsigned int v12; // esi
  LPWSTR v13; // rcx
  char v15; // [rsp+20h] [rbp-48h] BYREF
  LPWSTR lpFilename; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  lpFilename = 0LL;
  v5 = 128LL;
  while ( 1 )
  {
    v6 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::make(
           &lpFilename,
           0LL,
           v5 - 1);
    v7 = v6;
    if ( v6 < 0 )
      break;
    v8 = lpFilename;
    ModuleFileNameW = GetModuleFileNameW(a2, lpFilename, v5);
    LastError = GetLastError();
    v12 = LastError;
    if ( !ModuleFileNameW )
    {
      if ( LastError > 0 )
        v12 = (unsigned __int16)LastError | 0x80070000;
      if ( (v12 & 0x80000000) != 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF3,
          (__int64)"internal\\sdk\\inc\\wil\\win32helpers.h",
          (const char *)v12);
      if ( v8 )
        CoTaskMemFree(v8);
      return v12;
    }
    if ( !LastError )
    {
      if ( a3 != &v15 )
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          a3,
          v8);
      v13 = 0LL;
      if ( a3 == &v15 )
        v13 = v8;
      if ( v13 )
        CoTaskMemFree(v13);
      return 0LL;
    }
    if ( v5 == 32744 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x107,
        (unsigned int)"internal\\sdk\\inc\\wil\\win32helpers.h",
        v11);
      __debugbreak();
    }
    v5 *= 2LL;
    if ( v5 > 0x7FE8 )
      v5 = 32744LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xDB,
    (__int64)"internal\\sdk\\inc\\wil\\win32helpers.h",
    (const char *)(unsigned int)v6);
  if ( lpFilename )
    CoTaskMemFree(lpFilename);
  return v7;
}
