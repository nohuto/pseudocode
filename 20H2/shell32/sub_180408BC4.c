/*
 * XREFs of sub_180408BC4 @ 0x180408BC4
 * Callers:
 *     sub_1801C1F60 @ 0x1801C1F60 (sub_1801C1F60.c)
 *     sub_1802EFBA0 @ 0x1802EFBA0 (sub_1802EFBA0.c)
 *     sub_1802F1C90 @ 0x1802F1C90 (sub_1802F1C90.c)
 *     sub_1802F1D60 @ 0x1802F1D60 (sub_1802F1D60.c)
 *     sub_1802F1DF0 @ 0x1802F1DF0 (sub_1802F1DF0.c)
 *     sub_18031A650 @ 0x18031A650 (sub_18031A650.c)
 *     sub_180336170 @ 0x180336170 (sub_180336170.c)
 *     sub_1803CC460 @ 0x1803CC460 (sub_1803CC460.c)
 *     sub_1803CD550 @ 0x1803CD550 (sub_1803CD550.c)
 *     sub_1803CD694 @ 0x1803CD694 (sub_1803CD694.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180408BC4(char a1, int a2, int a3, tagRECT *a4)
{
  int v5; // r8d
  int v8; // r9d
  int v9; // ecx
  BOOL result; // eax

  v5 = 0;
  v8 = 0;
  if ( (a1 & 0xC0) == 0x40 )
  {
    v8 = (a4->right - a4->left - a2) / 2;
  }
  else if ( (a1 & 0xC0) == 0x80 )
  {
    v8 = a4->right - a4->left - a2;
  }
  v9 = a1 & 0x30;
  if ( v9 == 16 )
  {
    v5 = (a4->bottom - a4->top - a3) / 2;
  }
  else if ( v9 == 32 )
  {
    v5 = a4->bottom - a4->top - a3;
  }
  result = OffsetRect(a4, v8, v5);
  a4->right = a2 + a4->left;
  a4->bottom = a3 + a4->top;
  return result;
}
