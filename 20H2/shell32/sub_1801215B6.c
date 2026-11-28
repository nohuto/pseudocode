/*
 * XREFs of sub_1801215B6 @ 0x1801215B6
 * Callers:
 *     <none>
 * Callees:
 *     sub_180122FDC @ 0x180122FDC (sub_180122FDC.c)
 *     _CxxThrowException @ 0x18012D8BF (_CxxThrowException.c)
 */

void __fastcall __noreturn sub_1801215B6(__int64 a1, __int64 a2)
{
  sub_180122FDC(*(_QWORD *)(a2 + 32), *(_QWORD *)(a2 + 152));
  throw;
}
