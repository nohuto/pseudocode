/*
 * XREFs of WfpCacheIpsecStateOnDiscard @ 0x1C01994D0
 * Callers:
 *     WfpInTransportShimV6Discard @ 0x1C0002C7C (WfpInTransportShimV6Discard.c)
 *     WfpInTransportShimV4Discard @ 0x1C00060EC (WfpInTransportShimV4Discard.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C00C36CC (ProcessInboundTransportLayerClassify.c)
 *     IpSecProcessInboundSecureDiscardedPacket @ 0x1C0199230 (IpSecProcessInboundSecureDiscardedPacket.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     GetTupleKey @ 0x1C0150B80 (GetTupleKey.c)
 *     WfpGetTuplePacketHash @ 0x1C0153B58 (WfpGetTuplePacketHash.c)
 *     WfpAleInsertTupleStateEntry @ 0x1C0168DD8 (WfpAleInsertTupleStateEntry.c)
 *     IPsecDestroyAleDiscardState @ 0x1C0197E80 (IPsecDestroyAleDiscardState.c)
 */

void *__fastcall WfpCacheIpsecStateOnDiscard(
        __int16 a1,
        __int64 a2,
        _DWORD *a3,
        int a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        __int64 a7,
        unsigned int a8,
        _QWORD *a9)
{
  BOOL v13; // esi
  void *result; // rax
  unsigned __int8 Buf1[40]; // [rsp+40h] [rbp-48h] BYREF

  v13 = *(_DWORD *)a9 == 3;
  if ( a7 )
    WfpGetTuplePacketHash(a7, a4, a8, a9 + 18);
  GetTupleKey(a1, **(_DWORD ***)(a2 + 16), a3, a4, a5, a6, v13, (char *)Buf1);
  result = (void *)WfpAleInsertTupleStateEntry(Buf1, a9);
  if ( result )
    return IPsecDestroyAleDiscardState((void **)a9);
  return result;
}
