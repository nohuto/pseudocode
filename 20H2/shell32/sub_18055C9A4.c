/*
 * XREFs of sub_18055C9A4 @ 0x18055C9A4
 * Callers:
 *     sub_18055B9DC @ 0x18055B9DC (sub_18055B9DC.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801B6340 (SHELL32_PifMgr_CloseProperties.c)
 *     sub_18055C8E8 @ 0x18055C8E8 (sub_18055C8E8.c)
 */

__int64 __fastcall sub_18055C9A4(__int64 a1)
{
  sub_18055C8E8(a1);
  SHELL32_PifMgr_CloseProperties(a1 + 128);
  SHELL32_PifMgr_CloseProperties(a1 + 136);
  SHELL32_PifMgr_CloseProperties(a1 + 144);
  *(_QWORD *)a1 = off_1805ABEB8;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 8) = off_1805ABD88;
  *(_QWORD *)(a1 + 16) = off_1805ABDC0;
  *(_QWORD *)(a1 + 24) = off_1805ABE00;
  *(_QWORD *)(a1 + 32) = &off_18058F298;
  *(_QWORD *)(a1 + 128) = off_1805ABF60;
  *(_QWORD *)(a1 + 136) = off_1805ABF98;
  *(_QWORD *)(a1 + 144) = off_1805ABF10;
  *(_OWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  return a1;
}
