/*
 * XREFs of sub_140031BE8 @ 0x140031BE8
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     <none>
 */

ULONG sub_140031BE8()
{
  ULONG result; // eax

  if ( !CallbackContext )
    return 0;
  result = EtwEventUnregister(CallbackContext);
  CallbackContext = 0LL;
  return result;
}
