/*
 * XREFs of InetFindAndReferenceLocalAddressAf @ 0x1C009102C
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C00093B0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C000B770 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpGetConnectionObject @ 0x1C003886C (TcpGetConnectionObject.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C008CC38 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     TcpFindAndReferenceLocalDestinationAddress @ 0x1C013BA2C (TcpFindAndReferenceLocalDestinationAddress.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetFindAndReferenceLocalAddressAf(__int64 a1, __int64 a2, int a3, __int64 a4, int a5)
{
  __int64 v5; // rax
  __int64 v6; // rax
  int v7; // eax
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF
  __int128 v11; // [rsp+28h] [rbp-30h]
  __int64 v12; // [rsp+38h] [rbp-20h]
  int v13; // [rsp+40h] [rbp-18h]
  int v14; // [rsp+44h] [rbp-14h]
  __int64 v15; // [rsp+48h] [rbp-10h]

  v5 = *(_QWORD *)(a1 + 40);
  v12 = 0LL;
  v14 = 0;
  v10 = v5;
  v11 = 0LL;
  if ( a2 )
    *(_QWORD *)&v11 = a2;
  else
    DWORD2(v11) = a3;
  v13 = a5;
  v6 = *(_QWORD *)(a1 + 48);
  v15 = a4;
  v7 = (*(__int64 (__fastcall **)(__int64 *))(v6 + 152))(&v10);
  v8 = v12;
  if ( v7 < 0 )
    return 0LL;
  return v8;
}
