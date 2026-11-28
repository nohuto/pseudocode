/*
 * XREFs of wil::details::functor_wrapper_other__lambda_aa205c2766103f4c2cd66ffdb6558cd1__&_bool_::Run @ 0x1800B7D40
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x18005C438 (-SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 */

__int64 __fastcall wil::details::functor_wrapper_other__lambda_aa205c2766103f4c2cd66ffdb6558cd1____bool_::Run(
        __int64 a1)
{
  int BOOL; // eax
  char v3; // dl
  int v5; // [rsp+20h] [rbp-18h] BYREF
  __int64 v6; // [rsp+28h] [rbp-10h]

  v6 = -2LL;
  BOOL = SHRegGetBOOL(
           HKEY_CURRENT_USER,
           (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\LogonStats",
           (const WCHAR *)L"ScoobeBlocked",
           &v5);
  v3 = 0;
  if ( BOOL < 0 || !v5 )
    v3 = 1;
  **(_BYTE **)(a1 + 16) = v3;
  return 0LL;
}
