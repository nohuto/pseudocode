/*
 * XREFs of InetDeleteCompartmentSet @ 0x1C01BB5E8
 * Callers:
 *     TcpStopInetModule @ 0x1C0133C30 (TcpStopInetModule.c)
 *     UdpStopInetModule @ 0x1C014D540 (UdpStopInetModule.c)
 * Callees:
 *     <none>
 */

void __fastcall InetDeleteCompartmentSet(PRTL_DYNAMIC_HASH_TABLE *P)
{
  RtlDeleteHashTable(P[40]);
  ExFreePoolWithTag(P, 0x53436E49u);
}
