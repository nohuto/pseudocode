/*
 * XREFs of WfpPacketQueueIndicationWorker @ 0x1C0157C30
 * Callers:
 *     <none>
 * Callees:
 *     WfpPacketQueueIndicationWorkerFwd @ 0x1C0157C54 (WfpPacketQueueIndicationWorkerFwd.c)
 *     WfpPacketQueueIndicationWorkerRcv @ 0x1C0157D28 (WfpPacketQueueIndicationWorkerRcv.c)
 */

__int64 __fastcall WfpPacketQueueIndicationWorker(__int64 a1, __int64 a2)
{
  if ( *(_DWORD *)(a2 + 8) == 1 )
    return WfpPacketQueueIndicationWorkerRcv();
  else
    return WfpPacketQueueIndicationWorkerFwd();
}
