/*
 * XREFs of sub_18055C8E8 @ 0x18055C8E8
 * Callers:
 *     sub_18055C9A4 @ 0x18055C9A4 (sub_18055C9A4.c)
 * Callees:
 *     sub_180045640 @ 0x180045640 (sub_180045640.c)
 *     SHELL32_PifMgr_CloseProperties @ 0x1801B6340 (SHELL32_PifMgr_CloseProperties.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18055C8E8(__int64 a1)
{
  SHELL32_PifMgr_CloseProperties(a1);
  SHELL32_PifMgr_CloseProperties(a1 + 8);
  SHELL32_PifMgr_CloseProperties(a1 + 16);
  SHELL32_PifMgr_CloseProperties(a1 + 24);
  sub_180045640((_QWORD *)(a1 + 32));
  *(_QWORD *)a1 = off_1805ABE60;
  *(_QWORD *)(a1 + 8) = off_1805ABD88;
  *(_QWORD *)(a1 + 16) = off_1805ABDC0;
  *(_QWORD *)(a1 + 24) = off_1805ABE00;
  *(_QWORD *)(a1 + 32) = &off_18058F298;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_DWORD *)(a1 + 96) = 0;
  *(_WORD *)(a1 + 100) = 0;
  *(_BYTE *)(a1 + 102) = 1;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_BYTE *)(a1 + 112) = 0;
  *(_QWORD *)(a1 + 120) = 0LL;
  return a1;
}
