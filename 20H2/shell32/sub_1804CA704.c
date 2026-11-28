/*
 * XREFs of sub_1804CA704 @ 0x1804CA704
 * Callers:
 *     sub_1804C9E84 @ 0x1804C9E84 (sub_1804C9E84.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804CA704(__int64 a1, const WCHAR *a2)
{
  unsigned int v2; // ebx
  LPCWSTR *v3; // rsi
  int v5; // edi

  v2 = 0;
  v3 = (LPCWSTR *)&off_1805DA040;
  v5 = 0;
  do
  {
    if ( v5 )
      break;
    if ( !StrCmpICW(a2, *v3) )
      v2 = 1;
    v5 = 1;
    ++v3;
  }
  while ( !v2 );
  return v2;
}
