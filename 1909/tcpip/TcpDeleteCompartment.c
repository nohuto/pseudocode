/*
 * XREFs of TcpDeleteCompartment @ 0x1C0135F00
 * Callers:
 *     <none>
 * Callees:
 *     InetDeletePortPool @ 0x1C01BF1FC (InetDeletePortPool.c)
 */

void __fastcall TcpDeleteCompartment(PVOID *P)
{
  InetDeletePortPool(*P);
  ExFreePoolWithTag(P, 0x6F436354u);
}
