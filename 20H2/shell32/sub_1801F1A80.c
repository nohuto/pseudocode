/*
 * XREFs of sub_1801F1A80 @ 0x1801F1A80
 * Callers:
 *     sub_1801F11E0 @ 0x1801F11E0 (sub_1801F11E0.c)
 *     sub_1801FDB88 @ 0x1801FDB88 (sub_1801FDB88.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     SHELL32_GetDPIAdjustedLogicalSize_0 @ 0x1800C53DC (SHELL32_GetDPIAdjustedLogicalSize_0.c)
 *     sub_180200E04 @ 0x180200E04 (sub_180200E04.c)
 */

__int64 __fastcall sub_1801F1A80(__int64 a1, int a2, int a3)
{
  IUnknown *v4; // rdi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( (a2 == -1 || (unsigned int)(a2 - 1) <= 7) && (a3 == -1 || (unsigned int)(a3 - 16) <= 0xF0) )
  {
    v4 = (IUnknown *)(a1 - 8);
    if ( (*(_DWORD *)(a1 + 792) & 0x10000000) == 0 )
      SHELL32_GetDPIAdjustedLogicalSize_0(*(_QWORD *)(a1 + 616), a3, 0);
    sub_180200E04(v4);
    return 0LL;
  }
  else
  {
    sub_18006CA9C((int)retaddr, 10026, (int)"shell\\shell32\\defview.cpp", -2147024809);
    return 2147942487LL;
  }
}
