/*
 * XREFs of sub_180096264 @ 0x180096264
 * Callers:
 *     sub_18000F5A8 @ 0x18000F5A8 (sub_18000F5A8.c)
 *     sub_18000F740 @ 0x18000F740 (sub_18000F740.c)
 *     sub_180019060 @ 0x180019060 (sub_180019060.c)
 *     sub_180096224 @ 0x180096224 (sub_180096224.c)
 *     sub_1800D3728 @ 0x1800D3728 (sub_1800D3728.c)
 *     sub_1800D3790 @ 0x1800D3790 (sub_1800D3790.c)
 *     sub_180544298 @ 0x180544298 (sub_180544298.c)
 *     sub_180544340 @ 0x180544340 (sub_180544340.c)
 *     sub_18055B9DC @ 0x18055B9DC (sub_18055B9DC.c)
 *     sub_180575A84 @ 0x180575A84 (sub_180575A84.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801B6340 (SHELL32_PifMgr_CloseProperties.c)
 */

__int64 __fastcall sub_180096264(__int64 a1)
{
  SHELL32_PifMgr_CloseProperties(a1);
  return a1;
}
