/*
 * XREFs of sub_14006FA94 @ 0x14006FA94
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     <none>
 */

ULONG sub_14006FA94()
{
  return EtwEventSetInformation(RegHandle, (EVENT_INFO_CLASS)2, &word_14008B1F8, 0x16u);
}
