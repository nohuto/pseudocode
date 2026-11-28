/*
 * XREFs of IpGetPacketFromRequestContext @ 0x1C015270C
 * Callers:
 *     IPSecDeepCopyPacket @ 0x1C02158E8 (IPSecDeepCopyPacket.c)
 *     IPSecPendOrCopyPacket @ 0x1C0216E34 (IPSecPendOrCopyPacket.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C0216FD8 (IPSecProcessAsyncPendComplete.c)
 *     IPSecUnPendPacket @ 0x1C0217B30 (IPSecUnPendPacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IpGetPacketFromRequestContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 8);
}
