/*
 * XREFs of SHCreateProcessAsUserW @ 0x1801E1BD0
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
