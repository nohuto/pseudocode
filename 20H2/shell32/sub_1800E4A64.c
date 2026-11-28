/*
 * XREFs of sub_1800E4A64 @ 0x1800E4A64
 * Callers:
 *     sub_1800E47E0 @ 0x1800E47E0 (sub_1800E47E0.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800E4B0C @ 0x1800E4B0C (sub_1800E4B0C.c)
 *     sub_1800E5400 @ 0x1800E5400 (sub_1800E5400.c)
 */

__int64 __fastcall sub_1800E4A64(__int64 a1, const WCHAR *a2)
{
  int v4; // ebx
  int *v5; // rax
  int v6; // ebp
  int v7; // edi
  void *v8; // rax

  v4 = sub_1800E5400(a1);
  if ( v4 >= 0 )
  {
    v5 = *(int **)(a1 + 80);
    v4 = -2147467259;
    if ( v5 )
      v6 = *v5;
    else
      v6 = 0;
    v7 = 0;
    do
    {
      if ( v7 >= v6 )
        break;
      v8 = (void *)sub_1800A7B40(*(int **)(a1 + 80), v7);
      if ( v8 )
        v4 = sub_1800E4B0C(a1, a2, v8, 0, 1);
      ++v7;
    }
    while ( v4 < 0 );
  }
  return (unsigned int)v4;
}
