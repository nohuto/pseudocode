/*
 * XREFs of sub_1801232E0 @ 0x1801232E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180123520 @ 0x180123520 (sub_180123520.c)
 *     _CxxThrowException @ 0x18012D8BF (_CxxThrowException.c)
 */

void __fastcall __noreturn sub_1801232E0(__int64 a1, __int64 a2)
{
  sub_180123520(a1, *(_QWORD *)(a2 + 40), *(_QWORD *)(a2 + 32));
  throw;
}
