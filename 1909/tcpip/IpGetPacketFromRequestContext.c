/*
 * XREFs of IpGetPacketFromRequestContext @ 0x1C017FBD8
 * Callers:
 *     IPSecDeepCopyPacket @ 0x1C023AFB0 (IPSecDeepCopyPacket.c)
 *     IPSecPendOrCopyPacket @ 0x1C023C640 (IPSecPendOrCopyPacket.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C023C7F4 (IPSecProcessAsyncPendComplete.c)
 *     IPSecUnPendPacket @ 0x1C023D374 (IPSecUnPendPacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IpGetPacketFromRequestContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 8);
}
