/*
 * XREFs of UdpDeleteCompartment @ 0x1C011BC00
 * Callers:
 *     <none>
 * Callees:
 *     InetDeletePortPool @ 0x1C00F27A0 (InetDeletePortPool.c)
 */

void __fastcall UdpDeleteCompartment(struct _ERESOURCE **P)
{
  InetDeletePortPool(*P);
  ExFreePoolWithTag(P, 0x6F436455u);
}
