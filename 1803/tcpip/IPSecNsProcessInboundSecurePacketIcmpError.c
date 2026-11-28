/*
 * XREFs of IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C0220A24
 * Callers:
 *     IPSecNsProcessInboundSecureIcmpPacket @ 0x1C0220698 (IPSecNsProcessInboundSecureIcmpPacket.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpAcquireFastReadLock @ 0x1C012DE9C (WfpAcquireFastReadLock.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     IPSecSetICMPErrorToNetBuffer @ 0x1C01759F0 (IPSecSetICMPErrorToNetBuffer.c)
 *     IPSecPopulateNsConnectionStateFromPacketHeader @ 0x1C0176698 (IPSecPopulateNsConnectionStateFromPacketHeader.c)
 *     ReferenceAdd @ 0x1C0178C70 (ReferenceAdd.c)
 *     IPSecNsTranslateTransportHeaderWireToHost @ 0x1C02211E8 (IPSecNsTranslateTransportHeaderWireToHost.c)
 *     IPSecLookupInboundWireConnectionEntry @ 0x1C0221BF0 (IPSecLookupInboundWireConnectionEntry.c)
 */

__int64 __fastcall IPSecNsProcessInboundSecurePacketIcmpError(_OWORD *a1, struct _NET_BUFFER *a2, __int64 *a3)
{
  __int64 v6; // rbx
  __int64 v7; // rdi
  unsigned __int8 *DataBuffer; // rax
  __int64 v9; // rcx
  __int64 v10; // rsi
  unsigned int v11; // r14d
  int v12; // eax
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int64 v16; // rcx
  int v17; // ecx
  __int64 v18; // rcx
  unsigned int v19; // r8d
  __int64 v20; // rax
  struct _LOCK_STATE_EX v22; // [rsp+30h] [rbp-79h] BYREF
  struct _LOCK_STATE_EX v23; // [rsp+34h] [rbp-75h] BYREF
  int v24; // [rsp+38h] [rbp-71h] BYREF
  struct _NET_BUFFER *v25; // [rsp+40h] [rbp-69h]
  char v26[8]; // [rsp+48h] [rbp-61h] BYREF
  _OWORD v27[5]; // [rsp+50h] [rbp-59h] BYREF
  char Storage[40]; // [rsp+A0h] [rbp-9h] BYREF

  v25 = a2;
  v6 = 0LL;
  memset(v27, 0, sizeof(v27));
  v7 = 0LL;
  DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(a2, 0x24u, Storage, 4u, 0);
  v10 = (__int64)DataBuffer;
  if ( DataBuffer )
  {
    v11 = DataBuffer[17];
    if ( v11 <= 0x11 )
    {
      v12 = 131138;
      if ( _bittest(&v12, v11) )
      {
        v13 = a1[64];
        v27[0] = a1[63];
        v14 = a1[65];
        v27[1] = v13;
        v15 = a1[66];
        v27[2] = v14;
        v27[3] = v15;
        IPSecPopulateNsConnectionStateFromPacketHeader((unsigned __int16 *)(v10 + 28), 0, v11, (__int64)v27);
        WfpAcquireFastReadLock(&gNsConnDbLock, &v23);
        WfpAcquireFastReadLock(&gIPsecHashtableLock, &v22);
        v7 = IPSecLookupInboundWireConnectionEntry(v27);
        WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v22);
        if ( v7 )
          ReferenceAdd(v16, (volatile signed __int32 *)(v7 + 80));
        WfpReleaseFastWriteLock(&gNsConnDbLock, &v23);
        if ( v7 )
        {
          IPSecNsTranslateTransportHeaderWireToHost(v17, v11, v7, v10 + 28, 0, (__int64)&v24);
          v18 = (__int64)v25;
          v19 = v24 + (unsigned __int16)~*(_WORD *)(v10 + 2);
          *(_WORD *)(v10 + 2) = ~(v19 + HIWORD(v19) + ((unsigned int)((unsigned __int16)v19 + HIWORD(v19)) >> 16));
          IPSecSetICMPErrorToNetBuffer(v18, v10, (__int64)v26);
        }
      }
    }
  }
  else
  {
    v6 = WfpReportSysErrorAsNtStatus(v9, (int)"IPSecGetICMPErrorFromNetBuffer", -1073741823);
  }
  v20 = 0LL;
  if ( !v6 )
    v20 = v7;
  *a3 = v20;
  if ( v6 )
    WfpReportErrorIPSec(v6, "IPSecNsProcessInboundSecurePacketIcmpError");
  return v6;
}
