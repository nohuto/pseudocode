/*
 * XREFs of sub_18010047C @ 0x18010047C
 * Callers:
 *     sub_180100350 @ 0x180100350 (sub_180100350.c)
 *     sub_18040B300 @ 0x18040B300 (sub_18040B300.c)
 *     sub_18040CC70 @ 0x18040CC70 (sub_18040CC70.c)
 * Callees:
 *     sub_1801004A4 @ 0x1801004A4 (sub_1801004A4.c)
 */

__int64 __fastcall sub_18010047C(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( *(_DWORD *)(a1 + 340) )
  {
    v1 = -2147467259;
    *(_DWORD *)(a1 + 304) = 1;
  }
  else
  {
    sub_1801004A4();
  }
  return v1;
}
