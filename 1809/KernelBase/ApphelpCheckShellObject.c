/*
 * XREFs of ApphelpCheckShellObject @ 0x1801057B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ApphelpCheckShellObject(const IID *const ObjectCLSID, BOOL bShimIfNecessary, ULONGLONG *pullFlags)
{
  if ( pullFlags )
    *pullFlags = 0LL;
  return 1;
}
