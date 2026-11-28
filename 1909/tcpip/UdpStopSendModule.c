/*
 * XREFs of UdpStopSendModule @ 0x1C0150700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 UdpStopSendModule()
{
  __int64 result; // rax

  NetioFreeNetBufferListNetBufferMdlAndDataPool(qword_1C020B1F0);
  result = NetioFreeNetBufferMdlAndDataPool(qword_1C020B1E8);
  UdpStartedModules &= ~2uLL;
  return result;
}
