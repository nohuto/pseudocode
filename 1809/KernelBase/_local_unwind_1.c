/*
 * XREFs of _local_unwind_1 @ 0x180094C2F
 * Callers:
 *     CreateProcessInternalW @ 0x180049550 (CreateProcessInternalW.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x1800F2B68 (WerpRegisterAppLocalDumpSubpath.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall local_unwind_1(__int64 a1, __int64 a2)
{
  return _local_unwind(a1, a2);
}
