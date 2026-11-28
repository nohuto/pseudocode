/*
 * XREFs of IPSecInsertPacketToPacketBatchQueue @ 0x1C019AF7C
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C0197AB8 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPSecAddSendDatagramToTunnelPacketQueue @ 0x1C019E53C (IPSecAddSendDatagramToTunnelPacketQueue.c)
 *     IPsecAddRecvPacketToTunnelPacketQueue @ 0x1C019EAB0 (IPsecAddRecvPacketToTunnelPacketQueue.c)
 * Callees:
 *     LwEnqueueEx @ 0x1C01584EC (LwEnqueueEx.c)
 *     WfpReportErrorIPSec @ 0x1C0174ECC (WfpReportErrorIPSec.c)
 *     IPsecProcessAllBatchingQueuesForCurrentProcessor @ 0x1C0198988 (IPsecProcessAllBatchingQueuesForCurrentProcessor.c)
 *     IPSecInitializePacketBatchQueue @ 0x1C019AD18 (IPSecInitializePacketBatchQueue.c)
 *     IPSecAcquireLockSa @ 0x1C023AD30 (IPSecAcquireLockSa.c)
 *     IPSecReleaseLockSa @ 0x1C023C82C (IPSecReleaseLockSa.c)
 */

__int64 __fastcall IPSecInsertPacketToPacketBatchQueue(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v6; // rbx
  _QWORD ***v7; // rcx
  __int64 v11; // rcx
  _BYTE v13[40]; // [rsp+20h] [rbp-28h] BYREF

  v6 = 0LL;
  v7 = *(_QWORD ****)(a1 + 976);
  if ( !v7 )
  {
    IPSecAcquireLockSa(a1, v13);
    if ( !*(_QWORD *)(a1 + 976) )
    {
      v6 = IPSecInitializePacketBatchQueue(a1, a3, a4);
      if ( v6 )
      {
        IPSecReleaseLockSa(v11, v13);
        goto LABEL_7;
      }
    }
    IPSecReleaseLockSa(v11, v13);
    v7 = *(_QWORD ****)(a1 + 976);
  }
  LwEnqueueEx(*v7, a2, a5);
LABEL_7:
  IPsecProcessAllBatchingQueuesForCurrentProcessor();
  if ( v6 )
    WfpReportErrorIPSec(v6, "IPSecInsertPacketToPacketBatchQueue");
  return v6;
}
