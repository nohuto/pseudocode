/*
 * XREFs of GetGlobalHashTable @ 0x180193714
 * Callers:
 *     LookupItemInHashTable @ 0x18007DF40 (LookupItemInHashTable.c)
 * Callees:
 *     CreateHashItemTable @ 0x18007DE54 (CreateHashItemTable.c)
 */

__int64 GetGlobalHashTable()
{
  __int64 result; // rax

  result = qword_18067F5E0;
  if ( !qword_18067F5E0 )
  {
    EnterCriticalSection(&g_csHashTable);
    if ( !qword_18067F5E0 )
      qword_18067F5E0 = (__int64)CreateHashItemTable();
    LeaveCriticalSection(&g_csHashTable);
    return qword_18067F5E0;
  }
  return result;
}
