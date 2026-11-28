/*
 * XREFs of IppLbLogAndDropPackets @ 0x1C0189BF0
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C00749A8 (IppDispatchSendPacketHelper.c)
 *     IppLoopbackEnqueue @ 0x1C0087AD4 (IppLoopbackEnqueue.c)
 *     IppCreateLoopbackSplitList @ 0x1C00AFFF8 (IppCreateLoopbackSplitList.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C00C2BB0 (IpNlpFastContinueSendLoopbackDatagrams.c)
 * Callees:
 *     IppCompleteAndFreePacketList @ 0x1C009A530 (IppCompleteAndFreePacketList.c)
 *     IppDiscardSendPackets @ 0x1C00CCCF0 (IppDiscardSendPackets.c)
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
