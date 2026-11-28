/*
 * XREFs of InetDeleteCompartmentSet @ 0x1C01BEE90
 * Callers:
 *     TcpStopInetModule @ 0x1C0135F40 (TcpStopInetModule.c)
 *     UdpStopInetModule @ 0x1C014E640 (UdpStopInetModule.c)
 * Callees:
 *     <none>
 */

void __fastcall InetDeleteCompartmentSet(PRTL_DYNAMIC_HASH_TABLE *P)
{
  RtlDeleteHashTable(P[40]);
  ExFreePoolWithTag(P, 0x53436E49u);
}
