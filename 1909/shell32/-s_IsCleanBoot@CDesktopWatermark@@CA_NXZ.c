/*
 * XREFs of ?s_IsCleanBoot@CDesktopWatermark@@CA_NXZ @ 0x18048ED94
 * Callers:
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x1800B3090 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 * Callees:
 *     <none>
 */

bool CDesktopWatermark::s_IsCleanBoot(void)
{
  return GetSystemMetrics(67) == 0;
}
