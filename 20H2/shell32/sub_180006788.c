/*
 * XREFs of sub_180006788 @ 0x180006788
 * Callers:
 *     sub_180006350 @ 0x180006350 (sub_180006350.c)
 *     sub_18002FD60 @ 0x18002FD60 (sub_18002FD60.c)
 *     sub_1802CF0C0 @ 0x1802CF0C0 (sub_1802CF0C0.c)
 * Callees:
 *     sub_180006A90 @ 0x180006A90 (sub_180006A90.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180006788(__int64 a1)
{
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)(a1 + 40) = 0;
  *(_QWORD *)a1 = off_18058A908;
  *(_QWORD *)(a1 + 8) = off_18058A8C0;
  *(_QWORD *)(a1 + 16) = off_18058A880;
  *(_QWORD *)(a1 + 24) = off_18058A860;
  *(_QWORD *)(a1 + 32) = off_18058A858;
  sub_180006A90(a1 + 56);
  *(_DWORD *)(a1 + 64) = 1;
  *(_DWORD *)(a1 + 160) = 1;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  return a1;
}
