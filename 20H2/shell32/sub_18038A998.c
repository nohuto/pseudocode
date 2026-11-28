/*
 * XREFs of sub_18038A998 @ 0x18038A998
 * Callers:
 *     sub_180389530 @ 0x180389530 (sub_180389530.c)
 * Callees:
 *     sub_180388378 @ 0x180388378 (sub_180388378.c)
 *     sub_180388F78 @ 0x180388F78 (sub_180388F78.c)
 *     sub_18043D88C @ 0x18043D88C (sub_18043D88C.c)
 */

__int64 __fastcall sub_18038A998(__int64 a1, _QWORD *a2)
{
  int v2; // edi
  char v4; // bp
  int v6; // eax
  int v7; // esi
  __int128 *v8; // r9

  v2 = 0;
  v4 = 0;
  while ( !v4 )
  {
    v6 = 0;
    if ( *(_QWORD *)(a1 + 40) )
      v6 = sub_18043D88C();
    v7 = *(_DWORD *)(a1 + 48);
    if ( v7 < v6 )
    {
      if ( *(_QWORD *)(a1 + 40) )
      {
        if ( (int)sub_18043D88C() > v7 )
        {
          v8 = (__int128 *)sub_180388F78(a1);
          if ( v8 )
          {
            v2 = sub_180388378(abs32(*(_DWORD *)(a1 + 48)), 0, 0LL, v8, 0LL, a2);
            v4 = 1;
          }
        }
      }
      ++*(_DWORD *)(a1 + 48);
      if ( v2 < 0 )
        return (unsigned int)v2;
    }
    else
    {
      v2 = 1;
      v4 = 1;
    }
  }
  return (unsigned int)v2;
}
