/*
 * XREFs of sub_180540F90 @ 0x180540F90
 * Callers:
 *     sub_18054EEA0 @ 0x18054EEA0 (sub_18054EEA0.c)
 * Callees:
 *     SHELL32_884 @ 0x1802555F0 (SHELL32_884.c)
 *     sub_180540A3C @ 0x180540A3C (sub_180540A3C.c)
 */

void __fastcall sub_180540F90(__int64 a1, unsigned int a2, int a3)
{
  int *v3; // rsi
  ITEMIDLIST *v6; // rbx

  v3 = (int *)(a1 + 268);
  v6 = (ITEMIDLIST *)sub_180540A3C(a1, a2, (int *)(a1 + 268));
  SendMessageW(*(HWND *)(a1 + 240), 0x448u, *v3, 0LL);
  if ( *(_QWORD *)(a1 + 240) && v6 )
    SHELL32_884(0LL, *(void **)(a1 + 216), v6, a3, 0LL);
  CoTaskMemFree(v6);
  *v3 = -1;
}
