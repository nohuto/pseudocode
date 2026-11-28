/*
 * XREFs of sub_180268C04 @ 0x180268C04
 * Callers:
 *     sub_180268CDC @ 0x180268CDC (sub_180268CDC.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180100EEC @ 0x180100EEC (sub_180100EEC.c)
 */

__int64 __fastcall sub_180268C04(PCWSTR pszStart, __int64 a2, WCHAR *a3)
{
  BOOL v3; // ebp
  unsigned int v4; // edi
  __int64 v8; // rdx

  v3 = 1;
  v4 = 1;
  if ( *pszStart == 34 )
    goto LABEL_8;
  if ( UrlIsW(pszStart, URLIS_URL) )
  {
    v4 = 0;
LABEL_8:
    sub_180055790(a3, 260LL, (__int64)pszStart);
    return v4;
  }
  if ( StrChrW_0(pszStart, 0x20u) )
  {
    sub_180055790(a3, 260LL, (__int64)pszStart);
    sub_180100EEC(a3, v8, a2, 0);
    v3 = PathFileExistsAndAttributesW(a3, 0LL) == 0;
    v4 = v3;
  }
  else
  {
    v4 = 0;
  }
  if ( v3 )
    goto LABEL_8;
  return v4;
}
