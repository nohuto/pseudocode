/*
 * XREFs of ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YGJAAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PAX@Z @ 0x6995F989
 * Callers:
 *     ?QueryStateRepoForProgIdPresence@StateRepoHelpers@@YG_NPBG@Z @ 0x698F0E5E (-QueryStateRepoForProgIdPresence@StateRepoHelpers@@YG_NPBG@Z.c)
 *     ?EnumerateProgIds@StateRepoHelpers@@YGJPBG0AAVCProgidArray@@@Z @ 0x69907E6F (-EnumerateProgIds@StateRepoHelpers@@YGJPBG0AAVCProgidArray@@@Z.c)
 * Callees:
 *     ?reset@?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@QAEXPAU_TOKEN_USER@@@Z @ 0x6995FA5C (-reset@-$unique_ptr@U_TOKEN_USER@@U-$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@QAEXPAU_TOKEN_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x69A1E2A7 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

int __cdecl wil::get_token_information_nothrow<_TOKEN_USER,0>()
{
  void *v0; // esi
  void *v1; // edi
  int LastError; // ebx
  void *v4; // [esp+0h] [ebp-28h]
  const char *v5; // [esp+4h] [ebp-24h]
  const char *v6; // [esp+8h] [ebp-20h]
  DWORD ReturnLength[6]; // [esp+10h] [ebp-18h] BYREF

  v0 = 0;
  wistd::unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER>>::reset(0);
  ReturnLength[0] = 0;
  if ( GetTokenInformation((HANDLE)0xFFFFFFFA, TokenUser, 0, 0, ReturnLength) || GetLastError() != 122 )
    return wil::details::in1diag3::Return_GetLastError(
             (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\token_helpers.h",
             v4,
             (unsigned int)v5,
             v6);
  v1 = operator new(ReturnLength[0], (const struct std::nothrow_t *)&std::nothrow);
  ReturnLength[1] = (DWORD)v1;
  ReturnLength[5] = 0;
  if ( v1 )
  {
    if ( GetTokenInformation((HANDLE)0xFFFFFFFA, TokenUser, v1, ReturnLength[0], ReturnLength) )
    {
      wistd::unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER>>::reset(v1);
      LastError = 0;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\token_helpers.h",
                    v4,
                    (unsigned int)v5,
                    v6);
      v0 = v1;
    }
  }
  else
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\token_helpers.h",
      (void *)0x8007000E,
      (unsigned int)v4,
      v5,
      (int)v6);
  }
  if ( v0 )
    operator delete(v0, (const struct std::nothrow_t *)1);
  return LastError;
}
