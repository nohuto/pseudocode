/*
 * XREFs of sub_18049D550 @ 0x18049D550
 * Callers:
 *     sub_18049F090 @ 0x18049F090 (sub_18049F090.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 */

__int64 __fastcall sub_18049D550(LPCWCH lpString2, char **a2, _DWORD *a3)
{
  int v6; // edi
  char v7; // si
  unsigned __int64 i; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  const WCHAR *v11; // r8
  unsigned __int64 v12; // r9
  __int64 bIgnoreCase; // [rsp+20h] [rbp-38h]

  *a2 = 0LL;
  *a3 = 0;
  v6 = -2147023728;
  v7 = 0;
  for ( i = 0LL; i < 72; i += 4LL )
  {
    if ( v7 )
      break;
    if ( CompareStringOrdinal((&off_1805D98B0)[i], -1, lpString2, -1, 1) == 2 )
    {
      v11 = *(&off_1805D98B0 + i + 1);
      v7 = 1;
      if ( v11 )
      {
        v12 = -1LL;
        do
          ++v12;
        while ( v11[v12] );
        v6 = sub_180062A10(v10, v9, v11, v12, bIgnoreCase, a2);
        if ( v6 >= 0 )
          *a3 = (&off_1805D98B0)[i + 1];
      }
    }
  }
  return (unsigned int)v6;
}
