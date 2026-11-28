/*
 * XREFs of sub_1804A7390 @ 0x1804A7390
 * Callers:
 *     <none>
 * Callees:
 *     sub_18043F7E8 @ 0x18043F7E8 (sub_18043F7E8.c)
 */

__int64 __fastcall sub_1804A7390(__int64 a1, int a2, const WCHAR *a3)
{
  int v3; // edx
  int v4; // edx
  const WCHAR *v6; // rdx

  if ( *(_DWORD *)(a1 + 1096) == 1 )
  {
    if ( a2 == 4 )
      goto LABEL_11;
    return 2147942487LL;
  }
  if ( *(_DWORD *)(a1 + 1096) != 2 || *(_DWORD *)(a1 + 1620) )
    return 2147942487LL;
  v3 = a2 - 8;
  if ( !v3 )
  {
LABEL_11:
    v6 = 0LL;
    return (unsigned int)sub_18043F7E8(a1 + 8, (__int64)v6, 0LL, a3, -1) == 0 ? 0x80004005 : 0;
  }
  v4 = v3 - 120;
  if ( v4 )
  {
    if ( v4 == 128 )
      return sub_1804A8424(a1, a3);
    return 2147942487LL;
  }
  v6 = L"shell";
  return (unsigned int)sub_18043F7E8(a1 + 8, (__int64)v6, 0LL, a3, -1) == 0 ? 0x80004005 : 0;
}
