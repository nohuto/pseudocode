/*
 * XREFs of ClassesEnumTableInitFn @ 0x180074E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ClassesEnumTableInitFn(PRTL_RUN_ONCE a1, PVOID a2, PVOID *a3)
{
  unk_18028D6C0 = 0LL;
  xmmword_18028D6B0 = 0LL;
  gClassesEnumTable = 0;
  gClassesEnumTable = RtlInitializeCriticalSection(&stru_18028D688) >= 0;
  return (unsigned __int8)gClassesEnumTable;
}
