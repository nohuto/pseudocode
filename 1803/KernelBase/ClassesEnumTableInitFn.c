/*
 * XREFs of ClassesEnumTableInitFn @ 0x180066780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ClassesEnumTableInitFn(PRTL_RUN_ONCE a1, PVOID a2, PVOID *a3)
{
  qword_18023F950 = 0LL;
  qword_18023F958 = 0LL;
  unk_18023F960 = 0LL;
  gClassesEnumTable = 0;
  gClassesEnumTable = RtlInitializeCriticalSection(&stru_18023F928) >= 0;
  return (unsigned __int8)gClassesEnumTable;
}
