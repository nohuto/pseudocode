/*
 * XREFs of sub_18021CC0C @ 0x18021CC0C
 * Callers:
 *     sub_1802AC150 @ 0x1802AC150 (sub_1802AC150.c)
 *     sub_18048E964 @ 0x18048E964 (sub_18048E964.c)
 *     sub_1804CAD18 @ 0x1804CAD18 (sub_1804CAD18.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802170E0 @ 0x1802170E0 (sub_1802170E0.c)
 *     sub_180217C9C @ 0x180217C9C (sub_180217C9C.c)
 *     sub_180217D90 @ 0x180217D90 (sub_180217D90.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18021CC0C(__int64 a1, __int64 a2, int a3, DWORD a4, PCWSTR pszSrch, int a6)
{
  unsigned int v10; // esi
  const WCHAR *v11; // r9
  const WCHAR *v12; // rcx
  HMODULE v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r9
  HMODULE v16; // rax
  HMODULE hLibModule[2]; // [rsp+40h] [rbp-458h] BYREF
  WCHAR pszFirst[520]; // [rsp+50h] [rbp-448h] BYREF

  v10 = 2;
  if ( a4 == 317 )
  {
    v11 = &Default;
    v12 = pszSrch;
  }
  else
  {
    v11 = pszSrch;
    v12 = &Default;
  }
  hLibModule[0] = 0LL;
  if ( sub_180217C9C(pszFirst, 0x208u, a4, v11, v12, &Default, &Default, &Default)
    || (v13 = sub_180217D90(hLibModule), (unsigned int)sub_1802170E0(v13, v14, (char *)pszFirst, v15, a4)) )
  {
    if ( a3 == 4230 && (!pszSrch || StrStrW_0(pszFirst, pszSrch)) )
      LOWORD(a3) = 4231;
    v16 = sub_180217D90(hLibModule);
    v10 = ShellMessageBoxWrapW(v16, a1, (unsigned __int16)a3, a2, a6);
  }
  if ( hLibModule[0] )
    FreeLibrary(hLibModule[0]);
  return v10;
}
