/*
 * XREFs of ?Release@CCopyHook@@W7EAAKXZ @ 0x1800F0AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CCopyHook::Release(__int64 a1)
{
  return CCopyHook::Release((CCopyHook *)(a1 - 8));
}
