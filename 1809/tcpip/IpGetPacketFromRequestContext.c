/*
 * XREFs of IpGetPacketFromRequestContext @ 0x1C017E960
 * Callers:
 *     IPSecDeepCopyPacket @ 0x1C0236F98 (IPSecDeepCopyPacket.c)
 *     IPSecPendOrCopyPacket @ 0x1C02385F0 (IPSecPendOrCopyPacket.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C0238798 (IPSecProcessAsyncPendComplete.c)
 *     IPSecUnPendPacket @ 0x1C02392F0 (IPSecUnPendPacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IpGetPacketFromRequestContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 8);
}
