/*
 * XREFs of IppLbLogAndDropPackets @ 0x1C018AE1C
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C002F380 (IppDispatchSendPacketHelper.c)
 *     IppLoopbackEnqueue @ 0x1C00587B4 (IppLoopbackEnqueue.c)
 *     IppCreateLoopbackSplitList @ 0x1C006B88C (IppCreateLoopbackSplitList.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C00864C0 (IpNlpFastContinueSendLoopbackDatagrams.c)
 * Callees:
 *     IppCompleteAndFreePacketList @ 0x1C006B738 (IppCompleteAndFreePacketList.c)
 *     IppDiscardSendPackets @ 0x1C008EFDC (IppDiscardSendPackets.c)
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
