/*
 * XREFs of IpGetSessionInformationComplete @ 0x1C01801F4
 * Callers:
 *     IPSecProcessAsyncPendComplete @ 0x1C023C7F4 (IPSecProcessAsyncPendComplete.c)
 * Callees:
 *     IppPacketizeDatagrams @ 0x1C001EDF0 (IppPacketizeDatagrams.c)
 *     IppCleanupSendState @ 0x1C0041948 (IppCleanupSendState.c)
 *     IppCompleteAndFreePacketList @ 0x1C006A8A8 (IppCompleteAndFreePacketList.c)
 */

void __fastcall IpGetSessionInformationComplete(_QWORD *a1, int a2)
{
  __int64 v3; // rax

  if ( a2 >= 0 )
  {
    IppPacketizeDatagrams((__int64)a1, 0);
  }
  else
  {
    v3 = a1[1];
    if ( v3 )
      *(_DWORD *)(v3 + 140) = a2;
    IppCleanupSendState(a1);
    IppCompleteAndFreePacketList((__int64)a1, 0);
  }
}
