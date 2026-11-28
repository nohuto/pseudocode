/*
 * XREFs of sub_1805441E8 @ 0x1805441E8
 * Callers:
 *     sub_180554CE0 @ 0x180554CE0 (sub_180554CE0.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801B6340 (SHELL32_PifMgr_CloseProperties.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1805441E8(__int64 a1, __int64 a2, __int16 a3)
{
  SHELL32_PifMgr_CloseProperties(a1);
  SHELL32_PifMgr_CloseProperties(a1 + 8);
  *(_QWORD *)a1 = off_1805D11C8;
  *(_QWORD *)(a1 + 8) = off_1805D1190;
  *(_QWORD *)(a1 + 16) = off_1805D1168;
  *(_DWORD *)(a1 + 24) = 1;
  *(_QWORD *)(a1 + 56) = a2;
  *(_WORD *)(a1 + 64) = a3;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_DWORD *)(a1 + 128) &= 0xFFFFFFF3;
  *(_DWORD *)(a1 + 128) |= 2u;
  return a1;
}
