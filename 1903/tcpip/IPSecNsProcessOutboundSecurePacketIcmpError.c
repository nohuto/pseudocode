/*
 * XREFs of IPSecNsProcessOutboundSecurePacketIcmpError @ 0x1C02463F8
 * Callers:
 *     IPSecNsProcessOutboundSecureIcmpPacket @ 0x1C02462D8 (IPSecNsProcessOutboundSecureIcmpPacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1C00824C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0082528 (WfpAcquireFastReadLock.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C017693C (WfpReportErrorIPSec.c)
 *     IPSecSetICMPErrorToNetBuffer @ 0x1C019E18C (IPSecSetICMPErrorToNetBuffer.c)
 *     IPSecPopulateNsConnectionStateFromPacketHeader @ 0x1C019EA58 (IPSecPopulateNsConnectionStateFromPacketHeader.c)
 *     IPSecNsTranslateTransportHeaderHostToWire @ 0x1C0246720 (IPSecNsTranslateTransportHeaderHostToWire.c)
 *     IPSecLookupInboundHostConnectionEntry @ 0x1C0246F80 (IPSecLookupInboundHostConnectionEntry.c)
 */

__int64 __fastcall IPSecNsProcessOutboundSecurePacketIcmpError(
        int a1,
        int a2,
        __int64 a3,
        struct _NET_BUFFER *a4,
        int a5)
{
  __int64 v7; // rdi
  unsigned __int8 *DataBuffer; // rax
  __int64 v10; // rcx
  __int64 v11; // rsi
  unsigned int v12; // r14d
  int v13; // eax
  __int64 v14; // rax
  struct _LOCK_STATE_EX v16; // [rsp+30h] [rbp-91h] BYREF
  __int64 v17; // [rsp+38h] [rbp-89h] BYREF
  _BYTE v18[16]; // [rsp+40h] [rbp-81h] BYREF
  _QWORD v19[10]; // [rsp+50h] [rbp-71h] BYREF
  _BYTE Storage[40]; // [rsp+A0h] [rbp-21h] BYREF

  v17 = a3;
  v7 = 0LL;
  memset(v19, 0, sizeof(v19));
  *(_WORD *)&v16.OldIrql = 0;
  v16.Flags = 0;
  memset(Storage, 0, 0x24uLL);
  DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(a4, 0x24u, Storage, 4u, 0);
  v11 = (__int64)DataBuffer;
  if ( DataBuffer )
  {
    v12 = DataBuffer[17];
    if ( v12 > 0x11 )
      return v7;
    v13 = 131138;
    if ( !_bittest(&v13, v12) )
      return v7;
    HIDWORD(v19[0]) = a2;
    LODWORD(v19[1]) = a1;
    v19[5] = v17;
    IPSecPopulateNsConnectionStateFromPacketHeader((unsigned __int16 *)(v11 + 28), 1, v12, (__int64)v19);
    WfpAcquireFastReadLock(&gNsConnDbLock, &v16);
    v14 = IPSecLookupInboundHostConnectionEntry(v19);
    if ( v14 )
    {
      IPSecNsTranslateTransportHeaderHostToWire(v12, v14, v11 + 28, 1, a5, (__int64)&v17);
      if ( a5 )
        *(_WORD *)(v11 + 2) = ~(v17
                              + ~*(_WORD *)(v11 + 2)
                              + (((unsigned int)v17 + (unsigned __int16)~*(_WORD *)(v11 + 2)) >> 16)
                              + (((unsigned __int16)(v17 + ~*(_WORD *)(v11 + 2))
                                + (((unsigned int)v17 + (unsigned __int16)~*(_WORD *)(v11 + 2)) >> 16)) >> 16));
      IPSecSetICMPErrorToNetBuffer((__int64)a4, v11, (__int64)v18);
    }
    WfpReleaseFastWriteLock(&gNsConnDbLock, &v16);
  }
  else
  {
    v7 = WfpReportSysErrorAsNtStatus(v10, (int)"IPSecGetICMPErrorFromNetBuffer", -1073741823);
  }
  if ( v7 )
    WfpReportErrorIPSec(v7, "IPSecNsProcessOutboundSecurePacketIcmpError");
  return v7;
}
