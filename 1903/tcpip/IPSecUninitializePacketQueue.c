/*
 * XREFs of IPSecUninitializePacketQueue @ 0x1C019C7BC
 * Callers:
 *     IPSecDestroySa @ 0x1C023FD14 (IPSecDestroySa.c)
 * Callees:
 *     LwUninitializeQueue @ 0x1C0159FA0 (LwUninitializeQueue.c)
 */

__int64 __fastcall IPSecUninitializePacketQueue(__int64 a1)
{
  LwUninitializeQueue(*(_BYTE **)(a1 + 8));
  return LwUninitializeQueue(*(_BYTE **)(a1 + 16));
}
