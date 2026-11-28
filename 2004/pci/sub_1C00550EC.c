/*
 * XREFs of sub_1C00550EC @ 0x1C00550EC
 * Callers:
 *     sub_1C0055050 @ 0x1C0055050 (sub_1C0055050.c)
 *     sub_1C00550B0 @ 0x1C00550B0 (sub_1C00550B0.c)
 * Callees:
 *     sub_1C00094B0 @ 0x1C00094B0 (sub_1C00094B0.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 */

__int64 __fastcall sub_1C00550EC(__int64 a1)
{
  __int64 v1; // rbx
  int v3; // eax
  unsigned int v5; // eax
  int *v6; // rax
  int v7; // eax
  __int64 v8; // rdx
  unsigned __int16 v9; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 200);
  v9 = 0;
  if ( v1 )
  {
    v5 = *(_DWORD *)v1;
  }
  else
  {
    v3 = *(unsigned __int8 *)(a1 + 60);
    if ( !(_BYTE)v3 )
      return 3221225473LL;
    sub_1C000AB60(a1, (unsigned __int8 *)&v9, v3 + 2, 2u);
    v5 = (v9 >> 4) & 0xF;
  }
  if ( v5 > 1 )
    return 3221225473LL;
  if ( v1 )
  {
    v6 = *(int **)(v1 + 32);
    if ( !v6 )
      return 3221225473LL;
    v7 = *v6;
  }
  else
  {
    v8 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 144LL);
    if ( !v8 || !*(_BYTE *)(v8 + 925) )
      return 3221225473LL;
    v9 = 0;
    sub_1C00094B0(
      *(_QWORD *)(*(_QWORD *)v8 + 104LL),
      *(_DWORD *)(v8 + 8),
      (unsigned __int8 *)&v9,
      *(unsigned __int8 *)(v8 + 925) + 2,
      2u);
    v7 = (v9 >> 4) & 0xF;
  }
  if ( v7 != 4 )
    return 3221225473LL;
  return 0LL;
}
