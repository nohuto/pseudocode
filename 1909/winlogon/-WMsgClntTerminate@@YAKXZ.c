/*
 * XREFs of ?WMsgClntTerminate@@YAKXZ @ 0x1400270E8
 * Callers:
 *     WinMain @ 0x140021520 (WinMain.c)
 * Callees:
 *     StopWMsgServer @ 0x1400273C8 (StopWMsgServer.c)
 */

__int64 WMsgClntTerminate(void)
{
  return StopWMsgServer();
}
