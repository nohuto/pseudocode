/*
 * XREFs of WerUnregisterAppLocalDump @ 0x1800C04D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WerUnregisterAppLocalDump()
{
  return WerpRegisterAppLocalDumpSubpath((unsigned __int16 *)&word_1801C45B0);
}
