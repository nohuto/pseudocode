/*
 * XREFs of ClassesEnumTableInitFn @ 0x180076C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ClassesEnumTableInitFn(PRTL_RUN_ONCE a1, PVOID a2, PVOID *a3)
{
  qword_180268AB0 = 0LL;
  qword_180268AB8 = 0LL;
  unk_180268AC0 = 0LL;
  gClassesEnumTable = 0;
  gClassesEnumTable = RtlInitializeCriticalSection(&stru_180268A88) >= 0;
  return (unsigned __int8)gClassesEnumTable;
}
