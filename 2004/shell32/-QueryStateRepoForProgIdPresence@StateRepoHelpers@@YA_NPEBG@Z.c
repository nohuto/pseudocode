/*
 * XREFs of ?QueryStateRepoForProgIdPresence@StateRepoHelpers@@YA_NPEBG@Z @ 0x180014B8C
 * Callers:
 *     ??R_lambda_5abda6c8dded5ae2fe5793cc4ab149e3_@@QEBAJXZ @ 0x180014AC0 (--R_lambda_5abda6c8dded5ae2fe5793cc4ab149e3_@@QEBAJXZ.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x1800C93D0 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     ?IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z @ 0x1801096A8 (-IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?IsJitRegistrationOrMultiUserManifestedAppsSupported@StateRepoHelpers@@YA_NXZ @ 0x180014C2C (-IsJitRegistrationOrMultiUserManifestedAppsSupported@StateRepoHelpers@@YA_NXZ.c)
 *     ?reset@?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@QEAAXPEAU_TOKEN_USER@@@Z @ 0x1800249EC (-reset@-$unique_ptr@U_TOKEN_USER@@U-$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@QEAAXPEAU_TOKE.c)
 *     ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x18009F40C (--$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV-$unique_ptr@U_TOKEN_USER@@U-$de.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E04B8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall StateRepoHelpers::QueryStateRepoForProgIdPresence(StateRepoHelpers *this, const unsigned __int16 *a2)
{
  int token_information; // eax
  wil::details::in1diag3 *v4; // rcx
  __int64 v6; // rdx
  int v7; // eax
  int v8; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v9; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v8 = 0;
  if ( !StateRepoHelpers::IsJitRegistrationOrMultiUserManifestedAppsSupported(this) )
  {
    v9 = 0LL;
    token_information = wil::get_token_information_nothrow<_TOKEN_USER,0>(&v9);
    v4 = retaddr;
    if ( token_information < 0 )
    {
      v6 = 79LL;
    }
    else
    {
      token_information = ExtensionProgIdExists(*v9, this, &v8);
      v4 = retaddr;
      if ( token_information >= 0 )
      {
LABEL_4:
        wistd::unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER>>::reset(&v9, 0LL);
        return v8 != 0;
      }
      v6 = 81LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v4,
      (void *)v6,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
      (const char *)(unsigned int)token_information,
      v8);
    goto LABEL_4;
  }
  v7 = ExtensionProgIdExists(0LL, this, &v8);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x56,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
      (const char *)(unsigned int)v7,
      v8);
  return v8 != 0;
}
