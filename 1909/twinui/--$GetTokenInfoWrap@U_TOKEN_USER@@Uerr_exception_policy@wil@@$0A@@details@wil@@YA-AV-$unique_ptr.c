/*
 * XREFs of ??$GetTokenInfoWrap@U_TOKEN_USER@@Uerr_exception_policy@wil@@$0A@@details@wil@@YA?AV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x18018D1EC
 * Callers:
 *     ?GetPackagePath@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x18018EDF4 (-GetPackagePath@ApplicationIdentityInfo@@QEBA-AVHString@Wrappers@WRL@Microsoft@@XZ.c)
 *     ?NotifyLicensingActivationFailure@DesktopAppXActivator@@AEAAXPEBG@Z @ 0x1801900B4 (-NotifyLicensingActivationFailure@DesktopAppXActivator@@AEAAXPEBG@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x18018D570 (--$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV-$unique_ptr@U_TOKEN_USER@@U-$de.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::details::GetTokenInfoWrap<_TOKEN_USER,wil::err_exception_policy,0>(_QWORD *a1, __int64 a2)
{
  int token_information; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a1 = 0LL;
  token_information = wil::get_token_information_nothrow<_TOKEN_USER,0>(a1, a2);
  if ( token_information < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x152D,
      (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      (const char *)(unsigned int)token_information);
    __debugbreak();
  }
  return a1;
}
