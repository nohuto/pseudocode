/*
 * XREFs of ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x18018E740
 * Callers:
 *     ??$GetTokenInfoWrap@U_TOKEN_USER@@Uerr_exception_policy@wil@@$0A@@details@wil@@YA?AV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x18018E3BC (--$GetTokenInfoWrap@U_TOKEN_USER@@Uerr_exception_policy@wil@@$0A@@details@wil@@YA-AV-$unique_ptr.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::get_token_information_nothrow<_TOKEN_USER,0>(
        wistd::unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER> > *tokenInfo,
        void *a2)
{
  _TOKEN_USER *value; // rcx
  const char *v4; // r9
  _TOKEN_USER *v5; // rbx
  unsigned int LastError; // edi
  const char *v7; // r9
  _TOKEN_USER *v8; // rcx
  void *retaddr; // [rsp+48h] [rbp+0h]
  void *tokenInfoSize; // [rsp+58h] [rbp+10h] BYREF

  tokenInfoSize = a2;
  value = tokenInfo->__ptr_.__value_;
  tokenInfo->__ptr_.__value_ = 0LL;
  if ( value )
    operator delete(value);
  LODWORD(tokenInfoSize) = 0;
  if ( GetTokenInformation((HANDLE)0xFFFFFFFFFFFFFFFALL, TokenUser, 0LL, 0, (PDWORD)&tokenInfoSize)
    || GetLastError() != 122 )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0xA0u,
             "internal\\sdk\\inc\\wil\\opensource/wil/token_helpers.h",
             v4);
  }
  v5 = (_TOKEN_USER *)operator new((unsigned int)tokenInfoSize, &std::nothrow);
  if ( !v5 )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xA3u,
      "internal\\sdk\\inc\\wil\\opensource/wil/token_helpers.h",
      -2147024882);
LABEL_12:
    v5 = 0LL;
    goto LABEL_13;
  }
  if ( GetTokenInformation((HANDLE)0xFFFFFFFFFFFFFFFALL, TokenUser, v5, (DWORD)tokenInfoSize, (PDWORD)&tokenInfoSize) )
  {
    v8 = tokenInfo->__ptr_.__value_;
    tokenInfo->__ptr_.__value_ = v5;
    if ( v8 )
      operator delete(v8);
    LastError = 0;
    goto LABEL_12;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                0xA4u,
                "internal\\sdk\\inc\\wil\\opensource/wil/token_helpers.h",
                v7);
LABEL_13:
  if ( v5 )
    operator delete(v5);
  return LastError;
}
