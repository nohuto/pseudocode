/*
 * XREFs of ?QueryStateRepoForProgIdPresence@StateRepoHelpers@@YA_NPEBG@Z @ 0x18009A808
 * Callers:
 *     ?IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z @ 0x18009A760 (-IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?FindExtensionInfoByProgId@StateRepoHelpers@@YAJPEBG0PEAPEAUIExtensionInfo@Launch@Internal@System@Windows@@@Z @ 0x1801B7848 (-FindExtensionInfoByProgId@StateRepoHelpers@@YAJPEBG0PEAPEAUIExtensionInfo@Launch@Internal@Syste.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$GetTokenInformationNoThrow@U_TOKEN_USER@@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x18005536C (--$GetTokenInformationNoThrow@U_TOKEN_USER@@@wil@@YAJAEAV-$unique_ptr@U_TOKEN_USER@@U-$default_d.c)
 *     ?IsJitRegistrationOrMultiUserManifestedAppsSupported@StateRepoHelpers@@YA_NXZ @ 0x180055460 (-IsJitRegistrationOrMultiUserManifestedAppsSupported@StateRepoHelpers@@YA_NXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

bool __fastcall StateRepoHelpers::QueryStateRepoForProgIdPresence(StateRepoHelpers *this, const unsigned __int16 *a2)
{
  int TokenInformationNo; // eax
  void *v4; // rbx
  __int64 v6; // rdx
  int v7; // eax
  int v8; // [rsp+20h] [rbp-28h] BYREF
  void *lpMem; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v8 = 0;
  if ( !StateRepoHelpers::IsJitRegistrationOrMultiUserManifestedAppsSupported(this) )
  {
    lpMem = 0LL;
    TokenInformationNo = wil::GetTokenInformationNoThrow<_TOKEN_USER>(&lpMem);
    v4 = lpMem;
    if ( TokenInformationNo < 0 )
    {
      v6 = 105LL;
    }
    else
    {
      TokenInformationNo = ExtensionProgIdExists(*(_QWORD *)lpMem, this, &v8);
      if ( TokenInformationNo >= 0 )
        goto LABEL_4;
      v6 = 107LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v6,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)(unsigned int)TokenInformationNo);
LABEL_4:
    if ( v4 )
      CZeroInitNew::operator delete(v4);
    return v8 != 0;
  }
  v7 = ExtensionProgIdExists(0LL, this, &v8);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x70,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)(unsigned int)v7);
  return v8 != 0;
}
