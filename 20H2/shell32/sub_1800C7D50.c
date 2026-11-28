/*
 * XREFs of sub_1800C7D50 @ 0x1800C7D50
 * Callers:
 *     sub_18000F740 @ 0x18000F740 (sub_18000F740.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801B6340 (SHELL32_PifMgr_CloseProperties.c)
 */

_QWORD *__fastcall sub_1800C7D50(_QWORD *a1)
{
  SHELL32_PifMgr_CloseProperties(a1);
  *a1 = &off_1805AC0A8;
  return a1;
}
