/*
 * XREFs of wistd::__function::__func__lambda_10acd494b564af42f7184a7ee93172b1__void___cdecl(void)_::operator() @ 0x180014E10
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003BA10 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

BOOL __fastcall wistd::__function::__func__lambda_10acd494b564af42f7184a7ee93172b1__void___cdecl_void__::operator()(
        __int64 a1)
{
  BOOL result; // eax
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  result = SetEvent(*(HANDLE *)(*(_QWORD *)(a1 + 8) + 1960LL));
  if ( !result )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x297,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      v2);
    JUMPOUT(0x180014E44LL);
  }
  return result;
}
