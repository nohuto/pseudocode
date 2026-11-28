/*
 * XREFs of WfpAlepDeleteEntryFromTable @ 0x1C008C17C
 * Callers:
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C008BF34 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C012DFF0 (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpAleDeletePendedRemoteEndpoint @ 0x1C012E0FC (WfpAleDeletePendedRemoteEndpoint.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C005EA9C (WfpAleDecrementWaitRef.c)
 *     WfpAleDisableWaitRef @ 0x1C0078AD0 (WfpAleDisableWaitRef.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0079B94 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0qbbxx @ 0x1C012DD4C (McTemplateK0qbbxx.c)
 */

__int64 __fastcall WfpAlepDeleteEntryFromTable(__int64 a1)
{
  char v2; // r15
  volatile signed __int32 *v3; // rax
  __int16 v5; // di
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
  if ( (dword_1C01E9F18 & 0x800) != 0 )
  {
    v5 = *(_WORD *)(a1 + 40);
    INETADDR_SETSOCKADDR(v5, (__int64)v11, *(__int128 **)(a1 + 488), scopeid_unspecified.Value, *(_WORD *)(a1 + 42));
    INETADDR_SETSOCKADDR(v5, (__int64)v10, *(__int128 **)(a1 + 16), scopeid_unspecified.Value, *(_WORD *)(a1 + 44));
    v6 = SOCKADDR_SIZE(v5);
    McTemplateK0qbbxx(v8, (unsigned int)&REMOTEENDPOINT_DELETE, v9, v6, (__int64)v11, (__int64)v10, v2, v7);
  }
  return WfpAleDecrementWaitRef(a1 + 104);
}
