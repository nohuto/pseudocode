/*
 * XREFs of _dynamic_initializer_for__g_InvariantLocale__ @ 0x180004220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__crt_locale_pointers *dynamic_initializer_for__g_InvariantLocale__()
{
  __crt_locale_pointers *result; // rax

  result = _create_locale(0, "C");
  g_InvariantLocale = result;
  return result;
}
