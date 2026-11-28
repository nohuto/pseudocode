/*
 * XREFs of UdpDeleteCompartment @ 0x1C014E5D0
 * Callers:
 *     <none>
 * Callees:
 *     InetDeletePortPool @ 0x1C01BF1FC (InetDeletePortPool.c)
 */

void __fastcall UdpDeleteCompartment(PVOID *P)
{
  InetDeletePortPool(*P);
  ExFreePoolWithTag(P, 0x6F436455u);
}
