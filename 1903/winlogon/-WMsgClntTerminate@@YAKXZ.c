/*
 * XREFs of ?WMsgClntTerminate@@YAKXZ @ 0x140027E38
 * Callers:
 *     WinMain @ 0x140022310 (WinMain.c)
 * Callees:
 *     StopWMsgServer @ 0x140028118 (StopWMsgServer.c)
 */

__int64 WMsgClntTerminate(void)
{
  return StopWMsgServer();
}
