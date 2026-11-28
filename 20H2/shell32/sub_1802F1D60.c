/*
 * XREFs of sub_1802F1D60 @ 0x1802F1D60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180408BC4 @ 0x180408BC4 (sub_180408BC4.c)
 *     sub_180408C78 @ 0x180408C78 (sub_180408C78.c)
 *     sub_180408D88 @ 0x180408D88 (sub_180408D88.c)
 */

__int64 __fastcall sub_1802F1D60(__int64 a1, HWND a2, tagRECT *a3)
{
  unsigned int v5; // eax

  v5 = sub_180408D88(a2);
  sub_180408BC4(*(unsigned int *)(a1 + 144), (unsigned int)(a3->right - a3->left), v5, a3);
  sub_180408C78(a3);
  return 0LL;
}
