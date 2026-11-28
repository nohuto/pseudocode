/*
 * XREFs of GetGlobalHashTable @ 0x18019250C
 * Callers:
 *     LookupItemInHashTable @ 0x1800A71F0 (LookupItemInHashTable.c)
 * Callees:
 *     CreateHashItemTable @ 0x1800A7104 (CreateHashItemTable.c)
 */

__int64 GetGlobalHashTable()
{
  __int64 result; // rax

  result = qword_18067C120;
  if ( !qword_18067C120 )
  {
    EnterCriticalSection(&g_csHashTable);
    if ( !qword_18067C120 )
      qword_18067C120 = (__int64)CreateHashItemTable();
    LeaveCriticalSection(&g_csHashTable);
    return qword_18067C120;
  }
  return result;
}
