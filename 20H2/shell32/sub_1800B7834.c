/*
 * XREFs of sub_1800B7834 @ 0x1800B7834
 * Callers:
 *     sub_1800B7728 @ 0x1800B7728 (sub_1800B7728.c)
 *     sub_18053D310 @ 0x18053D310 (sub_18053D310.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801B6340 (SHELL32_PifMgr_CloseProperties.c)
 */

_QWORD *__fastcall sub_1800B7834(_QWORD *a1)
{
  SHELL32_PifMgr_CloseProperties(a1);
  SHELL32_PifMgr_CloseProperties(a1 + 1);
  a1[2] = 0LL;
  a1[3] = 0LL;
  *a1 = &off_1805AC048;
  a1[1] = &off_1805AC020;
  return a1;
}
