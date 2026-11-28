/*
 * XREFs of ClassesEnumTableInitFn @ 0x180075390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ClassesEnumTableInitFn(PRTL_RUN_ONCE a1, PVOID a2, PVOID *a3)
{
  qword_18026D660 = 0LL;
  qword_18026D668 = 0LL;
  unk_18026D670 = 0LL;
  gClassesEnumTable = 0;
  gClassesEnumTable = RtlInitializeCriticalSection(&CriticalSection) >= 0;
  return (unsigned __int8)gClassesEnumTable;
}
