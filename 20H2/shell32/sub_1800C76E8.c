/*
 * XREFs of sub_1800C76E8 @ 0x1800C76E8
 * Callers:
 *     sub_1800EA2F8 @ 0x1800EA2F8 (sub_1800EA2F8.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801B6340 (SHELL32_PifMgr_CloseProperties.c)
 */

_QWORD *__fastcall sub_1800C76E8(_QWORD *a1)
{
  SHELL32_PifMgr_CloseProperties(a1);
  a1[1] = 0LL;
  *a1 = &off_18059D070;
  return a1;
}
