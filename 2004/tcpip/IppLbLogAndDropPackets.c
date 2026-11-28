/*
 * XREFs of IppLbLogAndDropPackets @ 0x1C016C160
 * Callers:
 *     IppCreateLoopbackSplitList @ 0x1C002DDD4 (IppCreateLoopbackSplitList.c)
 *     IppDispatchSendPacketHelper @ 0x1C00364F4 (IppDispatchSendPacketHelper.c)
 *     IppLoopbackEnqueue @ 0x1C0038D10 (IppLoopbackEnqueue.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C0093DF0 (IpNlpFastContinueSendLoopbackDatagrams.c)
 * Callees:
 *     IppCompleteAndFreePacketList @ 0x1C0081138 (IppCompleteAndFreePacketList.c)
 *     IppDiscardSendPackets @ 0x1C015E89C (IppDiscardSendPackets.c)
 */

void __fastcall IppLbLogAndDropPackets(__int64 a1, __int64 a2, int a3)
{
  _QWORD *v6; // rdi

  v6 = (_QWORD *)a2;
  if ( a2 )
  {
    do
    {
      IppDiscardSendPackets(a1, (__int64)v6, a3, 0, 0, 0);
      v6 = (_QWORD *)*v6;
    }
    while ( v6 );
  }
  IppCompleteAndFreePacketList(a2, 0);
}
