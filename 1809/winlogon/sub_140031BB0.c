/*
 * XREFs of sub_140031BB0 @ 0x140031BB0
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     <none>
 */

NTSTATUS sub_140031BB0()
{
  NTSTATUS result; // eax

  result = 0;
  if ( !CallbackContext )
    return EtwEventRegister(&stru_140089810, (PENABLECALLBACK)sub_140029E40, &CallbackContext, &CallbackContext);
  return result;
}
