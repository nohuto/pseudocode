/*
 * XREFs of IPsecAreTunnelEndpointsSameAsIPHeader @ 0x1C024B5B0
 * Callers:
 *     IpSecNLFramedPacketIndication @ 0x1C019A708 (IpSecNLFramedPacketIndication.c)
 * Callees:
 *     memcmp @ 0x1C00D44F0 (memcmp.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     IPSecTunnelPopulateDestAddrIntoAddressBuffer @ 0x1C024B564 (IPSecTunnelPopulateDestAddrIntoAddressBuffer.c)
 *     IPSecTunnelPopulateSrcAddrIntoAddressBuffer @ 0x1C024B58C (IPSecTunnelPopulateSrcAddrIntoAddressBuffer.c)
 */

_BOOL8 __fastcall IPsecAreTunnelEndpointsSameAsIPHeader(__int64 a1, int a2, __int64 a3)
{
  int v6; // edx
  __int64 v7; // rcx
  unsigned int v8; // esi
  __int64 v9; // rbx
  __int64 v10; // rcx
  _BYTE v12[88]; // [rsp+20h] [rbp-58h] BYREF
  void *Buf2; // [rsp+90h] [rbp+18h] BYREF
  void *v14; // [rsp+98h] [rbp+20h] BYREF

  Buf2 = 0LL;
  v14 = 0LL;
  memset(v12, 0, 0x40uLL);
  IPSecTunnelPopulateSrcAddrIntoAddressBuffer((unsigned int *)(a3 + 1020), a2, (__int64)v12, &Buf2);
  v7 = 1024LL;
  v8 = 4;
  if ( *(_DWORD *)(a3 + 120) != 4 )
    v7 = 1036LL;
  IPSecTunnelPopulateDestAddrIntoAddressBuffer((unsigned int *)(a3 + v7), v6, (__int64)v12, &v14);
  v9 = 16LL;
  v10 = 12LL;
  if ( a2 )
  {
    v8 = 16;
    v10 = 8LL;
  }
  if ( memcmp((const void *)(a1 + v10), Buf2, v8) )
    return 0LL;
  if ( a2 )
    v9 = 24LL;
  return !memcmp((const void *)(v9 + a1), v14, v8);
}
