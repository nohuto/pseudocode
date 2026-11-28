/*
 * XREFs of IpGetSessionInformationComplete @ 0x1C0152718
 * Callers:
 *     IPSecProcessAsyncPendComplete @ 0x1C0216FD8 (IPSecProcessAsyncPendComplete.c)
 * Callees:
 *     IppPacketizeDatagrams @ 0x1C0013B10 (IppPacketizeDatagrams.c)
 *     IppCompleteAndFreePacketList @ 0x1C009221C (IppCompleteAndFreePacketList.c)
 *     IppCleanupSendState @ 0x1C0152CDC (IppCleanupSendState.c)
 */

void __fastcall IpGetSessionInformationComplete(__int64 a1, int a2)
{
  __int64 v3; // rax

  if ( a2 >= 0 )
  {
    IppPacketizeDatagrams(a1, 0);
  }
  else
  {
    v3 = *(_QWORD *)(a1 + 8);
    if ( v3 )
      *(_DWORD *)(v3 + 140) = a2;
    IppCleanupSendState(a1);
    IppCompleteAndFreePacketList(a1, 0);
  }
}
