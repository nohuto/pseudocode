/*
 * XREFs of sub_180515F80 @ 0x180515F80
 * Callers:
 *     sub_1805463A0 @ 0x1805463A0 (sub_1805463A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180515F80(PCWSTR pszStart)
{
  WCHAR v2; // bx
  const WCHAR *v3; // rax
  const WCHAR *v4; // rax

  v2 = -1;
  v3 = pszStart;
  do
  {
    v4 = StrChrW_0(v3, 0x26u);
    if ( !v4 )
      break;
    v3 = CharNextW(v4);
    if ( *v3 == 38 )
      v3 = CharNextW(v3);
    else
      v2 = *v3;
  }
  while ( v3 && v2 == 0xFFFF );
  if ( v2 == 0xFFFF )
    return *pszStart;
  return v2;
}
