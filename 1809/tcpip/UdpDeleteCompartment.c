/*
 * XREFs of UdpDeleteCompartment @ 0x1C014D4D0
 * Callers:
 *     <none>
 * Callees:
 *     InetDeletePortPool @ 0x1C01BB944 (InetDeletePortPool.c)
 */

void __fastcall UdpDeleteCompartment(PVOID *P)
{
  InetDeletePortPool(*P);
  ExFreePoolWithTag(P, 0x6F436455u);
}
