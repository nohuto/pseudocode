/*
 * XREFs of ClassesEnumTableInitFn @ 0x180075490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ClassesEnumTableInitFn(PRTL_RUN_ONCE a1, PVOID a2, PVOID *a3)
{
  unk_18028D6F0 = 0LL;
  xmmword_18028D6E0 = 0LL;
  gClassesEnumTable = 0;
  gClassesEnumTable = RtlInitializeCriticalSection(&stru_18028D6B8) >= 0;
  return (unsigned __int8)gClassesEnumTable;
}
