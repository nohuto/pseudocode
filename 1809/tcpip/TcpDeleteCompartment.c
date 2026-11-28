/*
 * XREFs of TcpDeleteCompartment @ 0x1C0133BF0
 * Callers:
 *     <none>
 * Callees:
 *     InetDeletePortPool @ 0x1C01BB944 (InetDeletePortPool.c)
 */

void __fastcall TcpDeleteCompartment(PVOID *P)
{
  InetDeletePortPool(*P);
  ExFreePoolWithTag(P, 0x6F436354u);
}
