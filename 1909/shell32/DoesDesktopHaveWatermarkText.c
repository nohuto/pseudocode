/*
 * XREFs of DoesDesktopHaveWatermarkText @ 0x18048EF10
 * Callers:
 *     <none>
 * Callees:
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x1800B3090 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 */

__int64 DoesDesktopHaveWatermarkText()
{
  return (unsigned __int8)CDesktopWatermark::s_WantWatermark();
}
