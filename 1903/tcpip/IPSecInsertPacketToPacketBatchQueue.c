/*
 * XREFs of IPSecInsertPacketToPacketBatchQueue @ 0x1C019C65C
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C0199298 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPSecAddSendDatagramToTunnelPacketQueue @ 0x1C019FCD4 (IPSecAddSendDatagramToTunnelPacketQueue.c)
 *     IPsecAddRecvPacketToTunnelPacketQueue @ 0x1C01A0250 (IPsecAddRecvPacketToTunnelPacketQueue.c)
 * Callees:
 *     LwEnqueueEx @ 0x1C0159EAC (LwEnqueueEx.c)
 *     WfpReportErrorIPSec @ 0x1C017693C (WfpReportErrorIPSec.c)
 *     IPsecProcessAllBatchingQueuesForCurrentProcessor @ 0x1C019A028 (IPsecProcessAllBatchingQueuesForCurrentProcessor.c)
 *     IPSecInitializePacketBatchQueue @ 0x1C019C3F8 (IPSecInitializePacketBatchQueue.c)
 *     IPSecAcquireLockSa @ 0x1C023EE2C (IPSecAcquireLockSa.c)
 *     IPSecReleaseLockSa @ 0x1C024097C (IPSecReleaseLockSa.c)
 */

__int64 __fastcall IPSecInsertPacketToPacketBatchQueue(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, char a5)
{
  _QWORD ***v6; // rcx
  __int64 v7; // rbx
  __int64 v11; // rcx
  _BYTE v13[40]; // [rsp+20h] [rbp-28h] BYREF

  v6 = *(_QWORD ****)(a1 + 976);
  v7 = 0LL;
  memset(v13, 0, 24);
  if ( !v6 )
  {
    IPSecAcquireLockSa(a1, v13);
    if ( !*(_QWORD *)(a1 + 976) )
    {
      v7 = IPSecInitializePacketBatchQueue(a1, a3, a4);
      if ( v7 )
      {
        IPSecReleaseLockSa(v11, v13);
        goto LABEL_7;
      }
    }
    IPSecReleaseLockSa(v11, v13);
    v6 = *(_QWORD ****)(a1 + 976);
  }
  LwEnqueueEx(*v6, a2, a5);
LABEL_7:
  IPsecProcessAllBatchingQueuesForCurrentProcessor();
  if ( v7 )
    WfpReportErrorIPSec(v7, "IPSecInsertPacketToPacketBatchQueue");
  return v7;
}
