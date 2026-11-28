/*
 * XREFs of SHELL32_740 @ 0x180298700
 * Callers:
 *     sub_180012C4C @ 0x180012C4C (sub_180012C4C.c)
 *     sub_180230D60 @ 0x180230D60 (sub_180230D60.c)
 *     sub_18025FCA8 @ 0x18025FCA8 (sub_18025FCA8.c)
 *     sub_180361770 @ 0x180361770 (sub_180361770.c)
 *     sub_1803C3850 @ 0x1803C3850 (sub_1803C3850.c)
 *     sub_1804FC4E8 @ 0x1804FC4E8 (sub_1804FC4E8.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180296550 @ 0x180296550 (sub_180296550.c)
 */

__int64 __fastcall SHELL32_740(void *a1, unsigned int a2, __int64 a3, __int64 a4, __int64 *a5)
{
  LPVOID v9; // rax
  __int64 v10; // r10

  v9 = sub_1801119B0(0x840uLL);
  v10 = 0LL;
  if ( v9 )
    v10 = sub_180296550((__int64)v9, a1, a2, a3, a4);
  *a5 = v10;
  return v10 == 0 ? 0x8007000E : 0;
}
