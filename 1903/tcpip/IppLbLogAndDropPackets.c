/*
 * XREFs of IppLbLogAndDropPackets @ 0x1C018B42C
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C001F3B0 (IppDispatchSendPacketHelper.c)
 *     IppLoopbackEnqueue @ 0x1C0033AB4 (IppLoopbackEnqueue.c)
 *     IppCreateLoopbackSplitList @ 0x1C006A9FC (IppCreateLoopbackSplitList.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C00854D0 (IpNlpFastContinueSendLoopbackDatagrams.c)
 * Callees:
 *     IppCompleteAndFreePacketList @ 0x1C006A8A8 (IppCompleteAndFreePacketList.c)
 *     IppDiscardSendPackets @ 0x1C008D90C (IppDiscardSendPackets.c)
 */

void __fastcall IppLbLogAndDropPackets(__int64 a1, __int64 a2, unsigned int a3)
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
