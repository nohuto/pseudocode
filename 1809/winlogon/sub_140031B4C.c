/*
 * XREFs of sub_140031B4C @ 0x140031B4C
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     <none>
 */

ULONG sub_140031B4C()
{
  ULONG result; // eax

  result = 0;
  if ( RegHandle )
  {
    result = EtwEventUnregister(RegHandle);
    RegHandle = 0LL;
  }
  return result;
}
