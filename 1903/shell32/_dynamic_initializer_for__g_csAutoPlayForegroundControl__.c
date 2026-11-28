/*
 * XREFs of _dynamic_initializer_for__g_csAutoPlayForegroundControl__ @ 0x180001390
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

int dynamic_initializer_for__g_csAutoPlayForegroundControl__()
{
  memset_0(&g_csAutoPlayForegroundControl, 0, 0x30uLL);
  byte_18067E118 = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_csAutoPlayForegroundControl__);
}
