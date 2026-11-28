/*
 * XREFs of IPSecUninitializePacketQueue @ 0x1C019B0CC
 * Callers:
 *     IPSecDestroySa @ 0x1C023BBEC (IPSecDestroySa.c)
 * Callees:
 *     LwUninitializeQueue @ 0x1C01585E0 (LwUninitializeQueue.c)
 */

__int64 __fastcall IPSecUninitializePacketQueue(__int64 a1)
{
  LwUninitializeQueue(*(_BYTE **)(a1 + 8));
  return LwUninitializeQueue(*(_BYTE **)(a1 + 16));
}
