/*
 * XREFs of ??R_lambda_e7e10de26b5c6687de0f10a00cbabe9e_@@QBEJXZ @ 0x6999B0D3
 * Callers:
 *     ?IsDesktopOnFixedDrive@@YG_NXZ @ 0x6999B6B7 (-IsDesktopOnFixedDrive@@YG_NXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PADP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PADPAD$0A@$$T@details@wil@@@details@wil@@QAEXPAD@Z @ 0x6990865F (-reset@-$unique_storage@U-$resource_policy@PADP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_const.c)
 *     ??1?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAE@XZ @ 0x69937D00 (--1-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoT.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__thiscall _lambda_e7e10de26b5c6687de0f10a00cbabe9e_::operator()(bool **this)
{
  void *v2; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-28h]
  const char *v6; // [esp+4h] [ebp-24h]
  int v7; // [esp+8h] [ebp-20h]
  PWSTR ppszPath[5]; // [esp+14h] [ebp-14h] BYREF

  ppszPath[0] = 0;
  ppszPath[4] = 0;
  wil::details::unique_storage<wil::details::resource_policy<char *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,char *,char *,0,std::nullptr_t>>::reset(
    ppszPath,
    0);
  v2 = (void *)SHGetKnownFolderPath(&FOLDERID_Desktop, 0x4000u, 0, ppszPath);
  v3 = v2;
  if ( (int)v2 >= 0 )
  {
    v3 = 0;
    **this = GetDriveTypeW(ppszPath[0]) == 3;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"Shell\\shell32\\IconLayoutEngine\\Common\\DesktopDPIHelpers.h",
      v2,
      v5,
      v6,
      v7);
  }
  wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((int *)ppszPath);
  return v3;
}
