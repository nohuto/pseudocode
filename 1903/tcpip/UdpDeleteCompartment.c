/*
 * XREFs of UdpDeleteCompartment @ 0x1C014EC00
 * Callers:
 *     <none>
 * Callees:
 *     InetDeletePortPool @ 0x1C01BF73C (InetDeletePortPool.c)
 */

void __fastcall UdpDeleteCompartment(PVOID *P)
{
  InetDeletePortPool(*P);
  ExFreePoolWithTag(P, 0x6F436455u);
}
