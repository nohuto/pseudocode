/*
 * XREFs of TcpDeleteCompartment @ 0x1C00FD970
 * Callers:
 *     <none>
 * Callees:
 *     InetDeletePortPool @ 0x1C00F27A0 (InetDeletePortPool.c)
 */

void __fastcall TcpDeleteCompartment(struct _ERESOURCE **P)
{
  InetDeletePortPool(*P);
  ExFreePoolWithTag(P, 0x6F436354u);
}
