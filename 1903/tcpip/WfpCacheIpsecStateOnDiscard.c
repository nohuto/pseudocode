/*
 * XREFs of WfpCacheIpsecStateOnDiscard @ 0x1C019AB90
 * Callers:
 *     WfpInTransportShimV6Discard @ 0x1C00024A0 (WfpInTransportShimV6Discard.c)
 *     WfpInTransportShimV4Discard @ 0x1C000529C (WfpInTransportShimV4Discard.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C00BBDC4 (ProcessInboundTransportLayerClassify.c)
 *     IpSecProcessInboundSecureDiscardedPacket @ 0x1C019A8F0 (IpSecProcessInboundSecureDiscardedPacket.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     GetTupleKey @ 0x1C01527A0 (GetTupleKey.c)
 *     WfpGetTuplePacketHash @ 0x1C0155488 (WfpGetTuplePacketHash.c)
 *     WfpAleInsertTupleStateEntry @ 0x1C016AA68 (WfpAleInsertTupleStateEntry.c)
 *     IPsecDestroyAleDiscardState @ 0x1C0199518 (IPsecDestroyAleDiscardState.c)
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
  BOOL v13; // ebp
  void *result; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  char Buf1[40]; // [rsp+40h] [rbp-48h] BYREF

  memset(Buf1, 0, sizeof(Buf1));
  v13 = *(_DWORD *)a9 == 3;
  if ( a7 )
    WfpGetTuplePacketHash(a7, a4, a8, a9 + 18);
  GetTupleKey(a1, **(_DWORD ***)(a2 + 16), a3, a4, a5, a6, v13, Buf1);
  result = (void *)WfpAleInsertTupleStateEntry(Buf1, a9);
  if ( result )
    return IPsecDestroyAleDiscardState((void **)a9, v15, v16);
  return result;
}
