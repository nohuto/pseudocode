/*
 * XREFs of _local_unwind_1 @ 0x180091CCF
 * Callers:
 *     CreateProcessInternalW @ 0x180007DF0 (CreateProcessInternalW.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x1800FB1AC (WerpRegisterAppLocalDumpSubpath.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall local_unwind_1(__int64 a1, __int64 a2)
{
  return _local_unwind(a1, a2);
}
