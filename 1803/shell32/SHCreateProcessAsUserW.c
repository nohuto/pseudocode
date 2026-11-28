/*
 * XREFs of SHCreateProcessAsUserW @ 0x1801781C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SHCreateProcessAsUserW(PSHCREATEPROCESSINFOW pscpi)
{
  SetLastError(1u);
  return 0;
}
