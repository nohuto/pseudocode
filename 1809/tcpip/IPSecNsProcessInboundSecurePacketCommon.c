/*
 * XREFs of IPSecNsProcessInboundSecurePacketCommon @ 0x1C0241D18
 * Callers:
 *     IPSecNsProcessInboundSecureIcmpPacket @ 0x1C0241B20 (IPSecNsProcessInboundSecureIcmpPacket.c)
 *     IPSecNsProcessInboundSecurePacket @ 0x1C0241BC0 (IPSecNsProcessInboundSecurePacket.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00B9D90 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00BA190 (WfpAcquireFastWriteLock.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C0174ECC (WfpReportErrorIPSec.c)
 *     IPSecSetHeaderToNetBuffer @ 0x1C019C9D8 (IPSecSetHeaderToNetBuffer.c)
 *     IPSecPopulateNsConnectionStateFromPacketHeader @ 0x1C019D2CC (IPSecPopulateNsConnectionStateFromPacketHeader.c)
 *     ReferenceAdd @ 0x1C019F68C (ReferenceAdd.c)
 *     IPSecNsTranslateTransportHeaderWireToHost @ 0x1C024267C (IPSecNsTranslateTransportHeaderWireToHost.c)
 *     IPSecCreateNsConnentryInbound @ 0x1C0242B58 (IPSecCreateNsConnentryInbound.c)
 *     IPSecLookupInboundWireConnectionEntry @ 0x1C0242D20 (IPSecLookupInboundWireConnectionEntry.c)
 */

__int64 __fastcall IPSecNsProcessInboundSecurePacketCommon(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned __int16 *a4,
        __int64 *a5)
{
  __int64 v8; // rdi
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int64 v13; // rbx
  __int64 v14; // rcx
  int v15; // ecx
  struct _LOCK_STATE_EX v17; // [rsp+38h] [rbp-31h] BYREF
  __int64 v18; // [rsp+40h] [rbp-29h] BYREF
  char v19[16]; // [rsp+48h] [rbp-21h] BYREF
  _OWORD v20[5]; // [rsp+58h] [rbp-11h] BYREF
  struct _LOCK_STATE_EX v21; // [rsp+C8h] [rbp+5Fh] BYREF

  v8 = 0LL;
  memset(v20, 0, sizeof(v20));
  v10 = *(_OWORD *)(a1 + 1032);
  v20[0] = *(_OWORD *)(a1 + 1016);
  v11 = *(_OWORD *)(a1 + 1048);
  v20[1] = v10;
  v12 = *(_OWORD *)(a1 + 1064);
  v20[2] = v11;
  v20[3] = v12;
  IPSecPopulateNsConnectionStateFromPacketHeader(a4, 1, a2, (__int64)v20);
  WfpAcquireFastWriteLock(&gNsConnDbLock, &v17);
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v21);
  v18 = IPSecLookupInboundWireConnectionEntry(v20);
  v13 = v18;
  if ( !v18 )
  {
    v8 = IPSecCreateNsConnentryInbound(v20, &v18);
    if ( v8 )
    {
      WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v21);
      WfpReleaseFastWriteLock(&gNsConnDbLock, &v17);
      *a5 = 0LL;
      goto LABEL_7;
    }
    v13 = v18;
  }
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v21);
  ReferenceAdd(v14, (volatile signed __int32 *)(v13 + 80));
  WfpReleaseFastWriteLock(&gNsConnDbLock, &v17);
  IPSecNsTranslateTransportHeaderWireToHost(v15, a2, v13, (_DWORD)a4, 1, (__int64)&v18);
  IPSecSetHeaderToNetBuffer(a2, a3, (__int64)a4, (__int64)v19);
  *a5 = v13;
LABEL_7:
  if ( v8 )
    WfpReportErrorIPSec(v8, "IPSecNsProcessInboundSecurePacketCommon");
  return v8;
}
