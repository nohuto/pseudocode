/*
 * XREFs of UdpDeleteCompartment @ 0x1C0114420
 * Callers:
 *     <none>
 * Callees:
 *     InetDeletePortPool @ 0x1C01A558C (InetDeletePortPool.c)
 */

void __fastcall UdpDeleteCompartment(PVOID *P)
{
  InetDeletePortPool(*P);
  ExFreePoolWithTag(P, 0x6F436455u);
}
