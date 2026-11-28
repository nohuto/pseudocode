/*
 * XREFs of InetDeletePortPool @ 0x1C01A558C
 * Callers:
 *     TcpCreateCompartment @ 0x1C00EDF20 (TcpCreateCompartment.c)
 *     TcpDeleteCompartment @ 0x1C00EE130 (TcpDeleteCompartment.c)
 *     UdpDeleteCompartment @ 0x1C0114420 (UdpDeleteCompartment.c)
 * Callees:
 *     <none>
 */

void __fastcall InetDeletePortPool(struct _ERESOURCE *P)
{
  PVOID *p_ActiveCount; // rdi
  __int64 v3; // rsi

  p_ActiveCount = (PVOID *)&P[2].ActiveCount;
  v3 = 256LL;
  do
  {
    ExFreePoolWithTag(*p_ActiveCount++, 0);
    --v3;
  }
  while ( v3 );
  ExDeleteResourceLite(P);
  ExFreePoolWithTag(P, 0);
}
