/*
 * XREFs of InetDeleteCompartmentSet @ 0x1C01A4C58
 * Callers:
 *     TcpStopInetModule @ 0x1C00EE560 (TcpStopInetModule.c)
 *     UdpStopInetModule @ 0x1C0114650 (UdpStopInetModule.c)
 * Callees:
 *     <none>
 */

void __fastcall InetDeleteCompartmentSet(PRTL_DYNAMIC_HASH_TABLE *P)
{
  RtlDeleteHashTable(P[40]);
  ExFreePoolWithTag(P, 0x53436E49u);
}
