/*
 * XREFs of sub_1801213D3 @ 0x1801213D3
 * Callers:
 *     <none>
 * Callees:
 *     sub_180122FB8 @ 0x180122FB8 (sub_180122FB8.c)
 *     _CxxThrowException @ 0x18012D8BF (_CxxThrowException.c)
 */

void __fastcall __noreturn sub_1801213D3(__int64 a1, __int64 a2)
{
  sub_180122FB8(*(_QWORD *)(a2 + 32), *(_QWORD *)(a2 + 168));
  throw;
}
