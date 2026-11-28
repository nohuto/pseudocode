/*
 * XREFs of sub_18007CB14 @ 0x18007CB14
 * Callers:
 *     sub_180011284 @ 0x180011284 (sub_180011284.c)
 *     sub_18001BC98 @ 0x18001BC98 (sub_18001BC98.c)
 *     sub_18001BDD8 @ 0x18001BDD8 (sub_18001BDD8.c)
 *     SHELL32_893 @ 0x18007C330 (SHELL32_893.c)
 *     sub_1800A8AA0 @ 0x1800A8AA0 (sub_1800A8AA0.c)
 *     sub_1801029CC @ 0x1801029CC (sub_1801029CC.c)
 *     sub_1801C0BF0 @ 0x1801C0BF0 (sub_1801C0BF0.c)
 *     sub_1802069DC @ 0x1802069DC (sub_1802069DC.c)
 *     sub_1802079A0 @ 0x1802079A0 (sub_1802079A0.c)
 *     sub_1802113D4 @ 0x1802113D4 (sub_1802113D4.c)
 *     sub_1802124D8 @ 0x1802124D8 (sub_1802124D8.c)
 *     sub_180214940 @ 0x180214940 (sub_180214940.c)
 *     sub_18041DC6C @ 0x18041DC6C (sub_18041DC6C.c)
 *     sub_180426470 @ 0x180426470 (sub_180426470.c)
 *     sub_1804B6A90 @ 0x1804B6A90 (sub_1804B6A90.c)
 *     sub_1804FBA10 @ 0x1804FBA10 (sub_1804FBA10.c)
 *     sub_1804FBBC0 @ 0x1804FBBC0 (sub_1804FBBC0.c)
 * Callees:
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 */

__int64 __fastcall sub_18007CB14(_WORD *Src, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rax
  SIZE_T v6; // rbp
  void *v7; // rax

  v2 = 0;
  if ( !Src )
  {
    v2 = -2147024809;
LABEL_11:
    *(_OWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    return v2;
  }
  v5 = -1LL;
  do
    ++v5;
  while ( Src[v5] );
  v6 = 2 * v5 + 2;
  v7 = CoTaskMemAlloc(v6);
  *(_QWORD *)(a2 + 8) = v7;
  if ( !v7 )
  {
    v2 = -2147024882;
    goto LABEL_11;
  }
  if ( v6 )
    memcpy(v7, Src, v6);
  *(_WORD *)a2 = 31;
  return v2;
}
