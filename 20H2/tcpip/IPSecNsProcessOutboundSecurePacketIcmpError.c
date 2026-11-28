/*
 * XREFs of IPSecNsProcessOutboundSecurePacketIcmpError @ 0x1C024523C
 * Callers:
 *     IPSecNsProcessOutboundSecureIcmpPacket @ 0x1C0245118 (IPSecNsProcessOutboundSecureIcmpPacket.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0003A60 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C001B0D0 (WfpAcquireFastReadLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C014CAFC (WfpReportErrorIPSec.c)
 *     IPSecSetICMPErrorToNetBuffer @ 0x1C0183F90 (IPSecSetICMPErrorToNetBuffer.c)
 *     IPSecPopulateNsConnectionStateFromPacketHeader @ 0x1C0184D9C (IPSecPopulateNsConnectionStateFromPacketHeader.c)
 *     IPSecNsTranslateTransportHeaderHostToWire @ 0x1C0245570 (IPSecNsTranslateTransportHeaderHostToWire.c)
 *     IPSecLookupInboundHostConnectionEntry @ 0x1C02461A0 (IPSecLookupInboundHostConnectionEntry.c)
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
  int v17; // [rsp+34h] [rbp-8Dh] BYREF
  __int64 v18; // [rsp+38h] [rbp-89h]
  __int64 v19; // [rsp+40h] [rbp-81h] BYREF
  _QWORD v20[10]; // [rsp+50h] [rbp-71h] BYREF
  _OWORD Storage[2]; // [rsp+A0h] [rbp-21h] BYREF
  int v22; // [rsp+C0h] [rbp-1h]

  v18 = a3;
  v7 = 0LL;
  memset(v20, 0, sizeof(v20));
  v19 = 0LL;
  v17 = 0;
  *(_WORD *)&v16.OldIrql = 0;
  v16.Flags = 0;
  memset(Storage, 0, sizeof(Storage));
  v22 = 0;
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
    HIDWORD(v20[0]) = a2;
    LODWORD(v20[1]) = a1;
    v20[5] = v18;
    IPSecPopulateNsConnectionStateFromPacketHeader((unsigned __int16 *)(v11 + 28), 1, v12, (__int64)v20);
    WfpAcquireFastReadLock(&gNsConnDbLock, &v16);
    v14 = IPSecLookupInboundHostConnectionEntry(v20);
    if ( v14 )
    {
      IPSecNsTranslateTransportHeaderHostToWire(v12, v14, v11 + 28, 1, a5, (__int64)&v17);
      if ( a5 )
        *(_WORD *)(v11 + 2) = ~(v17
                              + ~*(_WORD *)(v11 + 2)
                              + ((v17 + (unsigned int)(unsigned __int16)~*(_WORD *)(v11 + 2)) >> 16)
                              + (((unsigned __int16)(v17 + ~*(_WORD *)(v11 + 2))
                                + ((v17 + (unsigned int)(unsigned __int16)~*(_WORD *)(v11 + 2)) >> 16)) >> 16));
      IPSecSetICMPErrorToNetBuffer((__int64)a4, v11, (__int64)&v19);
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
