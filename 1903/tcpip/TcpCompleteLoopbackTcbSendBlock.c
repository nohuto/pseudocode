/*
 * XREFs of TcpCompleteLoopbackTcbSendBlock @ 0x1C013A8C0
 * Callers:
 *     TcpLoopbackTcbSend @ 0x1C0137C08 (TcpLoopbackTcbSend.c)
 *     TcpShutdownLoopbackTcb @ 0x1C013E4A4 (TcpShutdownLoopbackTcb.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C0140E5C (TcpDeliverLoopbackDataToClient.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C0040E4C (TcpDereferenceTcb.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TcpCompleteLoopbackTcbSendBlock(_QWORD **a1, __int64 a2, unsigned int a3)
{
  _QWORD **v5; // rcx
  _QWORD **v6; // rbx
  __int64 v7; // rcx
  __int64 result; // rax

  for ( ; *a1; result = FsbFree(v6) )
  {
    v5 = (_QWORD **)*a1;
    *((_DWORD *)v5 + 14) = a3;
    ((void (__fastcall *)(_QWORD *, _QWORD, _QWORD *))v5[5])(v5[6], a3, v5[8]);
    v6 = (_QWORD **)*a1;
    v7 = (*a1)[10];
    *a1 = (_QWORD *)**a1;
    TcpDereferenceTcb(v7);
  }
  return result;
}
