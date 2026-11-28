/*
 * XREFs of _dynamic_initializer_for__g_callingContext__ @ 0x180005100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_initializer_for__g_callingContext__()
{
  __int64 result; // rax

  result = SHTaskPoolGetUniqueContext();
  g_callingContext = result;
  return result;
}
