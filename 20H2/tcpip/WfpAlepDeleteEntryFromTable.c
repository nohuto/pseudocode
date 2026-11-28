/*
 * XREFs of WfpAlepDeleteEntryFromTable @ 0x1C0065730
 * Callers:
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C00640C4 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     WfpAleDeleteRemoteEndpointLru @ 0x1C006563C (WfpAleDeleteRemoteEndpointLru.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C0136460 (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpAleDeletePendedRemoteEndpoint @ 0x1C0136588 (WfpAleDeletePendedRemoteEndpoint.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C000614C (INETADDR_SETSOCKADDR.c)
 *     WfpAleDisableWaitRef @ 0x1C00656F0 (WfpAleDisableWaitRef.c)
 *     WfpAleDecrementWaitRef @ 0x1C00674F4 (WfpAleDecrementWaitRef.c)
 *     SOCKADDR_SIZE @ 0x1C0088000 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     McTemplateK0qbr0br0xx_EtwWriteTransfer @ 0x1C01361F8 (McTemplateK0qbr0br0xx_EtwWriteTransfer.c)
 */

__int64 __fastcall WfpAlepDeleteEntryFromTable(__int64 a1)
{
  char v2; // r14
  volatile signed __int32 *v3; // rax
  __int16 v5; // bx
  UCHAR v6; // al
  char v7; // dl
  int v8; // ecx
  int v9; // r8d
  _BYTE v10[128]; // [rsp+40h] [rbp-128h] BYREF
  _BYTE v11[128]; // [rsp+C0h] [rbp-A8h] BYREF

  v2 = *((_BYTE *)pRemoteEndpointTable + 8) & *(_BYTE *)(a1 + 592);
  RtlRemoveEntryHashTable(
    (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable
                            + 128
                            * (unsigned __int64)(unsigned int)(*((_DWORD *)pRemoteEndpointTable + 2) & *(_DWORD *)(a1 + 592))
                            + 72),
    (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 576),
    0LL);
  WfpAleDisableWaitRef(a1 + 104);
  v3 = *(volatile signed __int32 **)(a1 + 256);
  if ( v3 )
    _InterlockedDecrement(v3);
  if ( (byte_1C0208D89 & 4) != 0 )
  {
    memset(v11, 0, sizeof(v11));
    memset(v10, 0, sizeof(v10));
    v5 = *(_WORD *)(a1 + 40);
    INETADDR_SETSOCKADDR(v5, (__int64)v11, *(__int128 **)(a1 + 488), scopeid_unspecified.Value, *(_WORD *)(a1 + 42));
    INETADDR_SETSOCKADDR(v5, (__int64)v10, *(__int128 **)(a1 + 16), scopeid_unspecified.Value, *(_WORD *)(a1 + 44));
    v6 = SOCKADDR_SIZE(v5);
    McTemplateK0qbr0br0xx_EtwWriteTransfer(
      v8,
      (unsigned int)&REMOTEENDPOINT_DELETE,
      v9,
      v6,
      (__int64)v11,
      (__int64)v10,
      v2,
      v7);
  }
  return WfpAleDecrementWaitRef(a1 + 104);
}
