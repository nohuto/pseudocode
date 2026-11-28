/*
 * XREFs of TcpSetSockOptEndpointSetSessionInfoComplete @ 0x1C007D9A0
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x1C00192E8 (TcpSetSockOptEndpoint.c)
 * Callees:
 *     TcpDereferenceEndpoint @ 0x1C0080E10 (TcpDereferenceEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TcpSetSockOptEndpointSetSessionInfoComplete(__int64 a1)
{
  (*(void (__fastcall **)(_QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24));
  TcpDereferenceEndpoint(*(_QWORD *)(a1 + 8));
  return FsbFree(a1);
}
