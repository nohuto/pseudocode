/*
 * XREFs of _wil::details::GetTokenInfoWrap__TOKEN_USER_wil::err_exception_policy_0__::_1_::dtor$0 @ 0x18018E40F
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@DU?$default_delete@D@wistd@@@wistd@@QEAA@XZ @ 0x18018EF9C (--1-$unique_ptr@DU-$default_delete@D@wistd@@@wistd@@QEAA@XZ.c)
 */

void __fastcall wil::details::GetTokenInfoWrap__TOKEN_USER_wil::err_exception_policy_0__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    wistd::unique_ptr<char,wistd::default_delete<char>>::~unique_ptr<char,wistd::default_delete<char>>(*(wistd::unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER> > **)(a2 + 64));
  }
}
