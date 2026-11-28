/*
 * XREFs of TcpNlClientReceiveControlMessage @ 0x1C00842F0
 * Callers:
 *     <none>
 * Callees:
 *     TcpControlReceive @ 0x1C0084338 (TcpControlReceive.c)
 */

void __fastcall TcpNlClientReceiveControlMessage(_QWORD *a1)
{
  KIRQL v2; // di

  v2 = KfRaiseIrql(2u);
  TcpControlReceive(*a1, a1[1]);
  if ( v2 != 2 )
    KeLowerIrql(v2);
}
