/*
 * XREFs of UnregisterApplicationRestart @ 0x1800C0450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall UnregisterApplicationRestart()
{
  return WerpRegisterRestart(0LL, 0);
}
