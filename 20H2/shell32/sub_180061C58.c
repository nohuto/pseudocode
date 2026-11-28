/*
 * XREFs of sub_180061C58 @ 0x180061C58
 * Callers:
 *     SHELL32_764 @ 0x18005CA30 (SHELL32_764.c)
 * Callees:
 *     sub_1800AD918 @ 0x1800AD918 (sub_1800AD918.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180061C58(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 16) = 1;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0xFFFFFFFF80000000uLL;
  *(_DWORD *)(a1 + 192) = 0;
  *(_QWORD *)a1 = off_18058F230;
  *(_QWORD *)(a1 + 8) = off_18058F1E8;
  *(_QWORD *)(a1 + 32) = off_18058F1B8;
  *(_QWORD *)(a1 + 40) = off_18058F0A8;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_BYTE *)(a1 + 216) = 0;
  *(_DWORD *)(a1 + 220) = a2;
  *(_WORD *)(a1 + 744) = 0;
  sub_1800AD918(a1 + 752);
  return a1;
}
