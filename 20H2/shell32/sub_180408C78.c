/*
 * XREFs of sub_180408C78 @ 0x180408C78
 * Callers:
 *     sub_1801C1F60 @ 0x1801C1F60 (sub_1801C1F60.c)
 *     sub_1802F1C90 @ 0x1802F1C90 (sub_1802F1C90.c)
 *     sub_1802F1D60 @ 0x1802F1D60 (sub_1802F1D60.c)
 *     sub_1802F1DD0 @ 0x1802F1DD0 (sub_1802F1DD0.c)
 *     sub_1802F1DF0 @ 0x1802F1DF0 (sub_1802F1DF0.c)
 *     sub_18031A650 @ 0x18031A650 (sub_18031A650.c)
 *     sub_180336170 @ 0x180336170 (sub_180336170.c)
 *     sub_1803CC460 @ 0x1803CC460 (sub_1803CC460.c)
 *     sub_1804060D0 @ 0x1804060D0 (sub_1804060D0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180408C78(LPRECT lprc, int *a2)
{
  LONG left; // r9d
  int v5; // edx
  int v6; // ecx
  int v7; // edx
  int v8; // r8d
  int v9; // edx
  int v10; // r8d

  if ( lprc->bottom - lprc->top > a2[3] - a2[1] )
    lprc->bottom = lprc->top + a2[3] - a2[1];
  left = lprc->left;
  v5 = *a2;
  v6 = a2[2] - v5;
  if ( lprc->right - lprc->left > v6 )
  {
    lprc->right = v6 + left;
    v5 = *a2;
  }
  v7 = v5 - left;
  v8 = a2[1] - lprc->top;
  if ( v8 <= 0 )
    v8 = 0;
  if ( v7 <= 0 )
    v7 = 0;
  OffsetRect(lprc, v7, v8);
  v9 = a2[2] - lprc->right;
  v10 = a2[3] - lprc->bottom;
  if ( v10 >= 0 )
    v10 = 0;
  if ( v9 >= 0 )
    v9 = 0;
  return OffsetRect(lprc, v9, v10);
}
