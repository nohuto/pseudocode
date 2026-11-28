/*
 * XREFs of sub_1804A6D10 @ 0x1804A6D10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18043F690 @ 0x18043F690 (sub_18043F690.c)
 *     sub_18043F7E8 @ 0x18043F7E8 (sub_18043F7E8.c)
 */

__int64 __fastcall sub_1804A6D10(__int64 a1, int a2, unsigned int a3)
{
  int v3; // edx
  int v4; // edx
  __int64 v6; // rbx
  __int64 v7; // rcx
  int v8; // eax

  if ( *(_DWORD *)(a1 + 1096) != 2 )
    return 2147942487LL;
  v3 = a2 - 1;
  if ( !v3 )
    return sub_1804A8354(a1, 1LL);
  v4 = v3 - 3;
  if ( v4 )
  {
    if ( v4 != 4 )
      return 2147942487LL;
    return sub_1804A827C(a1, a3);
  }
  else
  {
    v6 = a1 + 8;
    v7 = a1 + 8;
    if ( a3 )
    {
      sub_18043F690(v7, 0LL, L"NeverShowExt");
      v8 = sub_18043F7E8(v6, 0LL, (__int64)L"AlwaysShowExt", &pszStart, -1);
    }
    else
    {
      v8 = sub_18043F690(v7, 0LL, L"AlwaysShowExt");
    }
    return v8 == 0 ? 0x80004005 : 0;
  }
}
