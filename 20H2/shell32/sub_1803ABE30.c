/*
 * XREFs of sub_1803ABE30 @ 0x1803ABE30
 * Callers:
 *     sub_1803AB9B0 @ 0x1803AB9B0 (sub_1803AB9B0.c)
 *     sub_1803ABAC0 @ 0x1803ABAC0 (sub_1803ABAC0.c)
 *     sub_1803ABBB0 @ 0x1803ABBB0 (sub_1803ABBB0.c)
 *     sub_1803ABDD4 @ 0x1803ABDD4 (sub_1803ABDD4.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 */

__int64 __fastcall sub_1803ABE30(__int64 a1, __int64 a2, int a3)
{
  unsigned int *v3; // rax
  unsigned int v7; // ebx
  __int64 v8; // rax

  v3 = *(unsigned int **)(a1 + 16);
  if ( v3 && a3 )
  {
    v7 = *v3;
    while ( (--v7 & 0x80000000) == 0 )
    {
      v8 = sub_1800A7B40(*(int **)(a1 + 16), (int)v7);
      if ( *(_QWORD *)v8 == a2 && *(_DWORD *)(v8 + 12) == a3 )
        return v7;
    }
  }
  return 0xFFFFFFFFLL;
}
