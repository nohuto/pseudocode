/*
 * XREFs of ??$GetTokenInformation@U_TOKEN_USER@@@wil@@YA?AV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x18011BBB8
 * Callers:
 *     ?GetPackagePath@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x18011CFC8 (-GetPackagePath@ApplicationIdentityInfo@@QEBA-AVHString@Wrappers@WRL@Microsoft@@XZ.c)
 *     ?NotifyLicensingActivationFailure@DesktopAppXActivator@@AEAAXPEBG@Z @ 0x18011DFD4 (-NotifyLicensingActivationFailure@DesktopAppXActivator@@AEAAXPEBG@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetTokenInformationNoThrow@U_TOKEN_USER@@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x18011BC34 (--$GetTokenInformationNoThrow@U_TOKEN_USER@@@wil@@YAJAEAV-$unique_ptr@U_TOKEN_USER@@U-$default_d.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::GetTokenInformation<_TOKEN_USER>(_QWORD *a1, __int64 a2)
{
  int TokenInformationNo; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a1 = 0LL;
  TokenInformationNo = wil::GetTokenInformationNoThrow<_TOKEN_USER>(a1, a2);
  if ( TokenInformationNo < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      231LL,
      (__int64)"internal\\sdk\\inc\\wil\\tokenhelpers.h",
      (const char *)(unsigned int)TokenInformationNo);
    __debugbreak();
  }
  return a1;
}
