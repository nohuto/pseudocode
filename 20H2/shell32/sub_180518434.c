/*
 * XREFs of sub_180518434 @ 0x180518434
 * Callers:
 *     sub_180278AAC @ 0x180278AAC (sub_180278AAC.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801B6340 (SHELL32_PifMgr_CloseProperties.c)
 */

_QWORD *__fastcall sub_180518434(_QWORD *a1)
{
  SHELL32_PifMgr_CloseProperties((__int64)a1);
  a1[1] = 0LL;
  *a1 = off_1805CF540;
  return a1;
}
