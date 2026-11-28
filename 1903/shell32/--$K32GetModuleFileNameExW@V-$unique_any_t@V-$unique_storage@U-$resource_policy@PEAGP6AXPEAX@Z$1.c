/*
 * XREFs of ??$K32GetModuleFileNameExW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0IA@@wil@@YAJPEAXPEAUHINSTANCE__@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x180034B6C
 * Callers:
 *     ?_DontUseDesktopChangeRouter@@YAHXZ @ 0x18003488C (-_DontUseDesktopChangeRouter@@YAHXZ.c)
 *     _lambda_467f8f34b4fb2e2322dd59a0c90526cb_::operator() @ 0x180113B00 (_lambda_467f8f34b4fb2e2322dd59a0c90526cb_--operator().c)
 * Callees:
 *     ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAAJPEBG_K@Z @ 0x180035A48 (-make@-$string_maker@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTas.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180199838 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18019A2F4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall wil::K32GetModuleFileNameExW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,128>(
        __int64 a1,
        HMODULE a2,
        int *a3)
{
  unsigned __int64 v5; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  LPWSTR v8; // rbx
  DWORD ModuleFileNameW; // eax
  const char *v10; // r9
  unsigned int LastError; // edi
  int v13; // [rsp+20h] [rbp-38h] BYREF
  LPWSTR lpFilename; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  lpFilename = 0LL;
  v5 = 128LL;
  while ( 1 )
  {
    v6 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
           &lpFilename,
           0LL,
           v5 - 1);
    v7 = v6;
    if ( v6 < 0 )
      break;
    v8 = lpFilename;
    ModuleFileNameW = GetModuleFileNameW(a2, lpFilename, v5);
    if ( !ModuleFileNameW )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x116,
                    (unsigned int)"internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
                    v10);
      if ( v8 )
        CoTaskMemFree(v8);
      return LastError;
    }
    if ( ModuleFileNameW < v5 )
    {
      if ( a3 != &v13 )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          a3,
          v8);
        v8 = 0LL;
      }
      if ( v8 )
        CoTaskMemFree(v8);
      return 0LL;
    }
    if ( v5 == 32744 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x129,
        (unsigned int)"internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
        v10);
      __debugbreak();
    }
    v5 *= 2LL;
    if ( v5 > 0x7FE8 )
      v5 = 32744LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xFD,
    (unsigned int)"internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
    (const char *)(unsigned int)v6,
    v13);
  if ( lpFilename )
    CoTaskMemFree(lpFilename);
  return v7;
}
