/*
 * XREFs of TcpSetSockOptEndpointSetSessionInfoComplete @ 0x1C0081A30
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x1C004E8D8 (TcpSetSockOptEndpoint.c)
 * Callees:
 *     TcpDereferenceEndpoint @ 0x1C00462E0 (TcpDereferenceEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TcpSetSockOptEndpointSetSessionInfoComplete(__int64 a1)
{
  (*(void (__fastcall **)(_QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24));
  TcpDereferenceEndpoint(*(_QWORD *)(a1 + 8));
  return FsbFree(a1);
}
