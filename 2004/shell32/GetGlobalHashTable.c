/*
 * XREFs of GetGlobalHashTable @ 0x1801B2DE0
 * Callers:
 *     LookupItemInHashTable @ 0x18003CF50 (LookupItemInHashTable.c)
 * Callees:
 *     CreateHashItemTable @ 0x18003CE6C (CreateHashItemTable.c)
 */

HLOCAL GetGlobalHashTable()
{
  HLOCAL result; // rax

  result = hMem;
  if ( !hMem )
  {
    EnterCriticalSection(&g_csHashTable);
    if ( !hMem )
      hMem = CreateHashItemTable();
    LeaveCriticalSection(&g_csHashTable);
    return hMem;
  }
  return result;
}
