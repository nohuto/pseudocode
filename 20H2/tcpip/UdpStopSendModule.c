/*
 * XREFs of UdpStopSendModule @ 0x1C011E520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 UdpStopSendModule()
{
  __int64 result; // rax

  NetioFreeNetBufferListNetBufferMdlAndDataPool(qword_1C020BBF8);
  result = NetioFreeNetBufferMdlAndDataPool(qword_1C020BBF0);
  UdpStartedModules &= ~2uLL;
  return result;
}
