/*
 * XREFs of ?WMsgClntTerminate@@YAKXZ @ 0x14000931C
 * Callers:
 *     WinMain @ 0x140020900 (WinMain.c)
 * Callees:
 *     StopWMsgServer @ 0x140009EF4 (StopWMsgServer.c)
 */

__int64 WMsgClntTerminate(void)
{
  return StopWMsgServer();
}
