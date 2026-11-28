/*
 * XREFs of sub_18051DFB0 @ 0x18051DFB0
 * Callers:
 *     sub_18051DFD8 @ 0x18051DFD8 (sub_18051DFD8.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801B6340 (SHELL32_PifMgr_CloseProperties.c)
 */

__int64 __fastcall sub_18051DFB0(__int64 a1)
{
  SHELL32_PifMgr_CloseProperties(a1);
  SHELL32_PifMgr_CloseProperties(a1 + 8);
  return a1;
}
