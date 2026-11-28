/*
 * XREFs of TcpDeleteCompartment @ 0x1C0136590
 * Callers:
 *     <none>
 * Callees:
 *     InetDeletePortPool @ 0x1C01BF73C (InetDeletePortPool.c)
 */

void __fastcall TcpDeleteCompartment(PVOID *P)
{
  InetDeletePortPool(*P);
  ExFreePoolWithTag(P, 0x6F436354u);
}
