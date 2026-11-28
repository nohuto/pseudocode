/*
 * XREFs of TcpSetSockOptListenerSetSessionInfoComplete @ 0x1C00FCE30
 * Callers:
 *     TcpSetSockOptListener @ 0x1C0090CB8 (TcpSetSockOptListener.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     TcpDereferenceListener @ 0x1C00EB7EC (TcpDereferenceListener.c)
 */

__int64 __fastcall TcpSetSockOptListenerSetSessionInfoComplete(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8

  (*(void (__fastcall **)(_QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24));
  TcpDereferenceListener(*(_QWORD *)(a1 + 8), v2, v3);
  return FsbFree(a1);
}
