/*
 * XREFs of InetDeleteCompartmentSet @ 0x1C01B9928
 * Callers:
 *     TcpStopInetModule @ 0x1C00FD620 (TcpStopInetModule.c)
 *     UdpStopInetModule @ 0x1C011B320 (UdpStopInetModule.c)
 * Callees:
 *     <none>
 */

void __fastcall InetDeleteCompartmentSet(PRTL_DYNAMIC_HASH_TABLE *P)
{
  RtlDeleteHashTable(P[40]);
  ExFreePoolWithTag(P, 0x53436E49u);
}
