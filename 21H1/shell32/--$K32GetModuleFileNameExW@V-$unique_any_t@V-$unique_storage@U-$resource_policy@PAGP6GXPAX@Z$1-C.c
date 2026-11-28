/*
 * XREFs of ??$K32GetModuleFileNameExW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0IA@@wil@@YGJPAXPAUHINSTANCE__@@AAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x698FAC6A
 * Callers:
 *     ?_DontUseDesktopChangeRouter@@YGHXZ @ 0x698FA83A (-_DontUseDesktopChangeRouter@@YGHXZ.c)
 *     _lambda_9d6646452ce1d9d3a90658ac20814ef8_::operator() @ 0x69987AA9 (_lambda_9d6646452ce1d9d3a90658ac20814ef8_--operator().c)
 * Callees:
 *     ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QAEJPBGI@Z @ 0x698FAD91 (-make@-$string_maker@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskM.c)
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x6994E739 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69A1DB76 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x69A1E2A7 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

int __fastcall wil::K32GetModuleFileNameExW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,128>(
        int a1,
        HMODULE a2,
        char *a3)
{
  DWORD v3; // esi
  void *v4; // eax
  void *v5; // edi
  LPWSTR v6; // edi
  DWORD ModuleFileNameW; // eax
  void *v9; // [esp+0h] [ebp-44h]
  const char *v10; // [esp+4h] [ebp-40h]
  const char *v11; // [esp+8h] [ebp-3Ch]
  char v12; // [esp+14h] [ebp-30h] BYREF
  HMODULE hModule; // [esp+2Ch] [ebp-18h]
  LPWSTR lpFilename; // [esp+30h] [ebp-14h]
  int v15; // [esp+40h] [ebp-4h]

  hModule = a2;
  lpFilename = 0;
  v15 = 0;
  v3 = 128;
  while ( 1 )
  {
    v4 = (void *)wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
                   0,
                   v3 - 1);
    v5 = v4;
    if ( (int)v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
        v4,
        (unsigned int)v9,
        v10,
        (int)v11);
      v15 = -1;
      return (int)v5;
    }
    v6 = lpFilename;
    ModuleFileNameW = GetModuleFileNameW(hModule, lpFilename, v3);
    if ( !ModuleFileNameW )
    {
      v15 = -1;
      return wil::details::in1diag3::Return_GetLastError(
               (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
               v9,
               (unsigned int)v10,
               v11);
    }
    if ( ModuleFileNameW < v3 )
      break;
    if ( v3 == 32744 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
        v9,
        (unsigned int)v10,
        v11);
      __debugbreak();
    }
    v3 *= 2;
    if ( v3 > 0x7FE8 )
      v3 = 32744;
  }
  lpFilename = 0;
  if ( a3 != &v12 )
  {
    if ( *(_DWORD *)a3 )
      wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset();
    *(_DWORD *)a3 = v6;
  }
  return 0;
}
