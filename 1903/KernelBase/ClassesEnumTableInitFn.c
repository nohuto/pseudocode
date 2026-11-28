/*
 * XREFs of ClassesEnumTableInitFn @ 0x180074A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ClassesEnumTableInitFn(PRTL_RUN_ONCE a1, PVOID a2, PVOID *a3)
{
  qword_18026D640 = 0LL;
  qword_18026D648 = 0LL;
  unk_18026D650 = 0LL;
  gClassesEnumTable = 0;
  gClassesEnumTable = RtlInitializeCriticalSection(&CriticalSection) >= 0;
  return (unsigned __int8)gClassesEnumTable;
}
