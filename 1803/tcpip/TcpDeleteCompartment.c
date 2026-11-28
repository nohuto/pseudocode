/*
 * XREFs of TcpDeleteCompartment @ 0x1C00EE130
 * Callers:
 *     <none>
 * Callees:
 *     InetDeletePortPool @ 0x1C01A558C (InetDeletePortPool.c)
 */

void __fastcall TcpDeleteCompartment(PVOID *P)
{
  InetDeletePortPool(*P);
  ExFreePoolWithTag(P, 0x6F436354u);
}
