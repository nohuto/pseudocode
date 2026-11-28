/*
 * XREFs of IpGetPacketFromRequestContext @ 0x1C015CAD0
 * Callers:
 *     IPSecDeepCopyPacket @ 0x1C0239910 (IPSecDeepCopyPacket.c)
 *     IPSecPendOrCopyPacket @ 0x1C023AFA8 (IPSecPendOrCopyPacket.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C023B15C (IPSecProcessAsyncPendComplete.c)
 *     IPSecUnPendPacket @ 0x1C023BCE4 (IPSecUnPendPacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IpGetPacketFromRequestContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 8);
}
