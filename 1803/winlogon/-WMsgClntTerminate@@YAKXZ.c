/*
 * XREFs of ?WMsgClntTerminate@@YAKXZ @ 0x140052A60
 * Callers:
 *     WinMain @ 0x14004CB68 (WinMain.c)
 * Callees:
 *     StopWMsgServer @ 0x1400634E4 (StopWMsgServer.c)
 */

__int64 WMsgClntTerminate(void)
{
  return StopWMsgServer();
}
