/*
 * XREFs of sub_18038A8AC @ 0x18038A8AC
 * Callers:
 *     sub_180389530 @ 0x180389530 (sub_180389530.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_180388378 @ 0x180388378 (sub_180388378.c)
 *     sub_1803889B0 @ 0x1803889B0 (sub_1803889B0.c)
 *     sub_180388F78 @ 0x180388F78 (sub_180388F78.c)
 *     sub_18038A274 @ 0x18038A274 (sub_18038A274.c)
 */

__int64 __fastcall sub_18038A8AC(__int64 a1, _QWORD *a2)
{
  int v2; // edi
  char v4; // bp
  int *v6; // rcx
  int v7; // eax
  int v8; // edx
  __int64 v9; // rax
  __int64 v10; // r14
  __int128 *v11; // rsi
  __int64 v12; // rax

  v2 = 0;
  v4 = 0;
  while ( !v4 )
  {
    v6 = *(int **)(a1 + 80);
    if ( v6 )
      v7 = *v6;
    else
      v7 = 0;
    v8 = *(_DWORD *)(a1 + 48);
    if ( v8 < v7 )
    {
      v9 = sub_1800A0920((__int64)v6, v8);
      if ( v9 )
      {
        v10 = 0LL;
        v11 = 0LL;
        if ( *(_BYTE *)v9 )
          v10 = sub_1803889B0(a1, *(_DWORD *)(v9 + 4));
        else
          v11 = (__int128 *)sub_180388F78(a1);
        if ( v10 || v11 )
        {
          v12 = sub_18038A274(a1, (__int64)v11);
          v2 = sub_180388378(abs32(*(_DWORD *)(a1 + 48)), 1, v10, v11, v12, a2);
          v4 = 1;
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
