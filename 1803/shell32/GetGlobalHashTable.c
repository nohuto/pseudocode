/*
 * XREFs of GetGlobalHashTable @ 0x1801511EC
 * Callers:
 *     ?LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x18005E860 (-LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 *     LookupItemInHashTable @ 0x18005F4A0 (LookupItemInHashTable.c)
 * Callees:
 *     CreateHashItemTable @ 0x18009E85C (CreateHashItemTable.c)
 */

__int64 GetGlobalHashTable()
{
  __int64 result; // rax

  result = qword_1805FA550;
  if ( !qword_1805FA550 )
  {
    EnterCriticalSection(&g_csHashTable);
    if ( !qword_1805FA550 )
      qword_1805FA550 = (__int64)CreateHashItemTable();
    LeaveCriticalSection(&g_csHashTable);
    return qword_1805FA550;
  }
  return result;
}
