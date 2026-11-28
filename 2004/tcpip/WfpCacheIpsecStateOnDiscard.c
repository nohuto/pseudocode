/*
 * XREFs of WfpCacheIpsecStateOnDiscard @ 0x1C017FB70
 * Callers:
 *     WfpInTransportShimV4Discard @ 0x1C001D6A8 (WfpInTransportShimV4Discard.c)
 *     WfpInTransportShimV6Discard @ 0x1C0020A6C (WfpInTransportShimV6Discard.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C01215D4 (ProcessInboundTransportLayerClassify.c)
 *     IpSecProcessInboundSecureDiscardedPacket @ 0x1C017F8D0 (IpSecProcessInboundSecureDiscardedPacket.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     GetTupleKey @ 0x1C0120024 (GetTupleKey.c)
 *     WfpGetTuplePacketHash @ 0x1C0124D58 (WfpGetTuplePacketHash.c)
 *     WfpAleInsertTupleStateEntry @ 0x1C013D988 (WfpAleInsertTupleStateEntry.c)
 *     IPsecDestroyAleDiscardState @ 0x1C017E23C (IPsecDestroyAleDiscardState.c)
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
  bool v12; // zf
  int v14; // esi
  void *result; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  _OWORD Buf1[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v19; // [rsp+60h] [rbp-28h]

  v12 = *(_DWORD *)a9 == 3;
  memset(Buf1, 0, sizeof(Buf1));
  v14 = v12;
  v19 = 0LL;
  if ( a7 )
    WfpGetTuplePacketHash(a7, a4, a8, a9 + 18);
  GetTupleKey(a1, **(_DWORD ***)(a2 + 16), a3, a4, a5, a6, v14, (__int64)Buf1);
  result = (void *)WfpAleInsertTupleStateEntry((char *)Buf1, a9);
  if ( result )
    return IPsecDestroyAleDiscardState((void **)a9, v16, v17);
  return result;
}
