/*
 * XREFs of IpIsPacketFragmentGrouped @ 0x1C019398C
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x1C0199E80 (IpSecFwPacketsProcessing.c)
 *     IPSecInboundForwardDoTunnelProcessing @ 0x1C0242D64 (IPSecInboundForwardDoTunnelProcessing.c)
 *     IPSecOutboundForwardDoTunnelProcessing @ 0x1C0243D94 (IPSecOutboundForwardDoTunnelProcessing.c)
 *     IdpShouldSkipClassifyV6 @ 0x1C0257CC8 (IdpShouldSkipClassifyV6.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

char __fastcall IpIsPacketFragmentGrouped(int a1, __int64 a2)
{
  char v4; // dl
  unsigned __int16 v6; // dx
  PVOID DataBuffer; // rax
  __int64 (__fastcall *v8)(int, int, int, int, __int64, __int64, __int64, __int64); // r10
  _BYTE v9[4]; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v10[4]; // [rsp+54h] [rbp-54h] BYREF
  _BYTE v11[4]; // [rsp+58h] [rbp-50h] BYREF
  _BYTE v12[4]; // [rsp+5Ch] [rbp-4Ch] BYREF
  _BYTE v13[8]; // [rsp+60h] [rbp-48h] BYREF
  _BYTE v14[8]; // [rsp+68h] [rbp-40h] BYREF
  _BYTE Storage[40]; // [rsp+70h] [rbp-38h] BYREF

  memset(Storage, 0, sizeof(Storage));
  v4 = byte_1C02017AF;
  if ( a1 )
    v4 = byte_1C01FC4CF;
  if ( !v4 )
    return 0;
  v6 = word_1C01FD308;
  if ( a1 )
    v6 = word_1C01F8028;
  DataBuffer = NdisGetDataBuffer(*(PNET_BUFFER *)(a2 + 8), v6, Storage, 1u, 0);
  v8 = off_1C01FD3A8;
  if ( a1 )
    v8 = off_1C01F80C8;
  return v8(a2, (int)DataBuffer, (int)v14, (int)v13, (__int64)v12, (__int64)v11, (__int64)v10, (__int64)v9);
}
