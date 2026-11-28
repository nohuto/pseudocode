/*
 * XREFs of _lambda_8ad62aa08af60bf0b61be7da8792a52e_::_lambda_invoker_cdecl_ @ 0x18000D9B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1800059C0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x180005AB0 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall lambda_8ad62aa08af60bf0b61be7da8792a52e_::_lambda_invoker_cdecl_(
        _DWORD *a1,
        int a2,
        _BYTE **a3,
        const char *a4)
{
  const char *v5; // rcx
  __int64 v6; // rdx
  char *String[4]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( a2 != 1 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x104,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      a4);
    JUMPOUT(0x18000DA2DLL);
  }
  std::string::string(String, *a3);
  v5 = (const char *)String;
  if ( String[3] >= (char *)0x10 )
    v5 = String[0];
  *a1 = _strtoi64(v5, 0LL, 0);
  std::string::~string((unsigned __int64 *)String, v6);
  return 0LL;
}
