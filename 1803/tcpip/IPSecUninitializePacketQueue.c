/*
 * XREFs of IPSecUninitializePacketQueue @ 0x1C0174088
 * Callers:
 *     IPSecDestroySa @ 0x1C021A544 (IPSecDestroySa.c)
 * Callees:
 *     LwUninitializeQueue @ 0x1C0124F38 (LwUninitializeQueue.c)
 */

__int64 __fastcall IPSecUninitializePacketQueue(__int64 a1)
{
  LwUninitializeQueue(*(_BYTE **)(a1 + 8));
  return LwUninitializeQueue(*(_BYTE **)(a1 + 16));
}
