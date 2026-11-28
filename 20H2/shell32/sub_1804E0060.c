/*
 * XREFs of sub_1804E0060 @ 0x1804E0060
 * Callers:
 *     sub_1804DCA04 @ 0x1804DCA04 (sub_1804DCA04.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1804DFEB4 @ 0x1804DFEB4 (sub_1804DFEB4.c)
 *     sub_1804E0584 @ 0x1804E0584 (sub_1804E0584.c)
 *     sub_1804E3538 @ 0x1804E3538 (sub_1804E3538.c)
 */

__int64 __fastcall sub_1804E0060(__int64 a1, int a2, __int64 a3)
{
  int **v4; // rcx
  int v7; // edi
  __int64 v8; // rax

  *(_BYTE *)(a1 + 56) = 0;
  v4 = *(int ***)(a1 + 16);
  v7 = -2147467259;
  if ( v4 )
  {
    v8 = sub_1800A7B40(*v4, a2);
    v7 = sub_1804E0584(a1, v8, a3);
    if ( v7 >= 0 )
    {
      sub_1804DFEB4(a1, a2);
      sub_1804E3538();
    }
  }
  return (unsigned int)v7;
}
