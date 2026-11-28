/*
 * XREFs of DoesDesktopHaveWatermarkText @ 0x1804B5F60
 * Callers:
 *     <none>
 * Callees:
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x180071AD8 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 */

__int64 DoesDesktopHaveWatermarkText()
{
  return (unsigned __int8)CDesktopWatermark::s_WantWatermark();
}
