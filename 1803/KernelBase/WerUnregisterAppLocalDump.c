/*
 * XREFs of WerUnregisterAppLocalDump @ 0x1800A30D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WerUnregisterAppLocalDump()
{
  return WerpRegisterAppLocalDumpSubpath(0LL);
}
