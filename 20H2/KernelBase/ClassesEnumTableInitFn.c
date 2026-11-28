/*
 * XREFs of ClassesEnumTableInitFn @ 0x18007BFC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ClassesEnumTableInitFn(PRTL_RUN_ONCE a1, PVOID a2, PVOID *a3)
{
  unk_1802B99D0 = 0LL;
  xmmword_1802B99C0 = 0LL;
  gClassesEnumTable = 0;
  gClassesEnumTable = RtlInitializeCriticalSection(&CriticalSection) >= 0;
  return (unsigned __int8)gClassesEnumTable;
}
