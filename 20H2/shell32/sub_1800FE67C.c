/*
 * XREFs of sub_1800FE67C @ 0x1800FE67C
 * Callers:
 *     sub_1800FE5A0 @ 0x1800FE5A0 (sub_1800FE5A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800FE67C(LPCWSTR lpString1, LPCWSTR *a2, int a3)
{
  int v3; // ebx
  const WCHAR *v6; // rdi
  unsigned __int64 v7; // rax
  int v8; // esi

  v3 = -1;
  v6 = lpString1;
  if ( *lpString1 == 58 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( lpString1[v7] );
    if ( v7 > 2 )
      v6 = lpString1 + 2;
  }
  v8 = 0;
  do
  {
    if ( v8 >= a3 )
      break;
    if ( !lstrcmpiW(v6, *a2) )
      v3 = v8;
    ++v8;
    ++a2;
  }
  while ( v3 < 0 );
  return (unsigned int)v3;
}
