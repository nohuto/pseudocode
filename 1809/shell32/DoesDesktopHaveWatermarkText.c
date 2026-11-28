/*
 * XREFs of DoesDesktopHaveWatermarkText @ 0x18048D7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x18006BC6C (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 */

__int64 DoesDesktopHaveWatermarkText()
{
  return (unsigned __int8)CDesktopWatermark::s_WantWatermark();
}
