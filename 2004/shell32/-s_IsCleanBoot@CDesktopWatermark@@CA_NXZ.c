/*
 * XREFs of ?s_IsCleanBoot@CDesktopWatermark@@CA_NXZ @ 0x1804B5CC4
 * Callers:
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x180071AD8 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 * Callees:
 *     <none>
 */

bool CDesktopWatermark::s_IsCleanBoot(void)
{
  return GetSystemMetrics(67) == 0;
}
