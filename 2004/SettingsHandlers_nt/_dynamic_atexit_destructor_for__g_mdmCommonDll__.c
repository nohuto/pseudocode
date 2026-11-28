/*
 * XREFs of _dynamic_atexit_destructor_for__g_mdmCommonDll__ @ 0x18025D410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL dynamic_atexit_destructor_for__g_mdmCommonDll__()
{
  BOOL result; // eax

  if ( g_mdmCommonDll )
    return FreeLibrary(g_mdmCommonDll);
  return result;
}
