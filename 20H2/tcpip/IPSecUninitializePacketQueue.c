/*
 * XREFs of IPSecUninitializePacketQueue @ 0x1C01825B0
 * Callers:
 *     IPSecDestroySa @ 0x1C023E820 (IPSecDestroySa.c)
 * Callees:
 *     LwUninitializeQueue @ 0x1C012CA18 (LwUninitializeQueue.c)
 */

__int64 __fastcall IPSecUninitializePacketQueue(__int64 a1)
{
  LwUninitializeQueue(*(_BYTE **)(a1 + 8));
  return LwUninitializeQueue(*(_BYTE **)(a1 + 16));
}
