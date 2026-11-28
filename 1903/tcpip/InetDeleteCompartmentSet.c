/*
 * XREFs of InetDeleteCompartmentSet @ 0x1C01BF3D0
 * Callers:
 *     TcpStopInetModule @ 0x1C01365D0 (TcpStopInetModule.c)
 *     UdpStopInetModule @ 0x1C014EC70 (UdpStopInetModule.c)
 * Callees:
 *     <none>
 */

void __fastcall InetDeleteCompartmentSet(PRTL_DYNAMIC_HASH_TABLE *P)
{
  RtlDeleteHashTable(P[40]);
  ExFreePoolWithTag(P, 0x53436E49u);
}
