/*
 * XREFs of ?WMsgClntTerminate@@YAKXZ @ 0x140022068
 * Callers:
 *     WinMain @ 0x14000FBC0 (WinMain.c)
 * Callees:
 *     StopWMsgServer @ 0x140022368 (StopWMsgServer.c)
 */

__int64 WMsgClntTerminate(void)
{
  return StopWMsgServer();
}
