/*
 * XREFs of GetGlobalHashTable @ 0x180192DD4
 * Callers:
 *     LookupItemInHashTable @ 0x1800C1830 (LookupItemInHashTable.c)
 * Callees:
 *     CreateHashItemTable @ 0x1800C1744 (CreateHashItemTable.c)
 */

__int64 GetGlobalHashTable()
{
  __int64 result; // rax

  result = qword_18067F5A0;
  if ( !qword_18067F5A0 )
  {
    EnterCriticalSection(&g_csHashTable);
    if ( !qword_18067F5A0 )
      qword_18067F5A0 = (__int64)CreateHashItemTable();
    LeaveCriticalSection(&g_csHashTable);
    return qword_18067F5A0;
  }
  return result;
}
