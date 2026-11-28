/*
 * XREFs of sub_18051AFBC @ 0x18051AFBC
 * Callers:
 *     sub_18051AF04 @ 0x18051AF04 (sub_18051AF04.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801B6340 (SHELL32_PifMgr_CloseProperties.c)
 */

_QWORD *__fastcall sub_18051AFBC(_QWORD *a1)
{
  SHELL32_PifMgr_CloseProperties((__int64)a1);
  *a1 = off_1805B5538;
  return a1;
}
