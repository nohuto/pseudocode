/*
 * XREFs of WfpAlepDeleteEntryFromTable @ 0x1C008B604
 * Callers:
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C008B390 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C0162D8C (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpAleDeletePendedRemoteEndpoint @ 0x1C0162EB4 (WfpAleDeletePendedRemoteEndpoint.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0002314 (INETADDR_SETSOCKADDR.c)
 *     WfpAleDecrementWaitRef @ 0x1C0063B54 (WfpAleDecrementWaitRef.c)
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     WfpAleDisableWaitRef @ 0x1C008B954 (WfpAleDisableWaitRef.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0qbr0br0xx @ 0x1C0162B20 (McTemplateK0qbr0br0xx.c)
 */

__int64 __fastcall WfpAlepDeleteEntryFromTable(__int64 a1)
{
  char v2; // bp
  volatile signed __int32 *v3; // rax
  UCHAR v5; // al
  char v6; // dl
  int v7; // ecx
  int v8; // r8d
  _BYTE v9[128]; // [rsp+40h] [rbp-118h] BYREF
  _BYTE v10[128]; // [rsp+C0h] [rbp-98h] BYREF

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
  if ( (byte_1C020ACB9 & 4) != 0 )
  {
    memset(v10, 0, sizeof(v10));
    memset(v9, 0, sizeof(v9));
    INETADDR_SETSOCKADDR(
      *(_WORD *)(a1 + 40),
      (__int64)v10,
      *(__int128 **)(a1 + 488),
      scopeid_unspecified.Value,
      *(_WORD *)(a1 + 42));
    INETADDR_SETSOCKADDR(
      *(_WORD *)(a1 + 40),
      (__int64)v9,
      *(__int128 **)(a1 + 16),
      scopeid_unspecified.Value,
      *(_WORD *)(a1 + 44));
    if ( (byte_1C020ACB9 & 4) != 0 )
    {
      v5 = SOCKADDR_SIZE(*(_WORD *)(a1 + 40));
      McTemplateK0qbr0br0xx(v7, (unsigned int)&REMOTEENDPOINT_DELETE, v8, v5, (__int64)v10, (__int64)v9, v2, v6);
    }
  }
  return WfpAleDecrementWaitRef(a1 + 104);
}
