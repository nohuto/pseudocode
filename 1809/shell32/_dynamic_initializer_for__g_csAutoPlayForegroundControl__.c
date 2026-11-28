/*
 * XREFs of _dynamic_initializer_for__g_csAutoPlayForegroundControl__ @ 0x180001380
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

int dynamic_initializer_for__g_csAutoPlayForegroundControl__()
{
  memset_0(&g_csAutoPlayForegroundControl, 0, 0x30uLL);
  byte_18067AD88 = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_csAutoPlayForegroundControl__);
}
