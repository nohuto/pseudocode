/*
 * XREFs of sub_1801213FA @ 0x1801213FA
 * Callers:
 *     <none>
 * Callees:
 *     sub_180121898 @ 0x180121898 (sub_180121898.c)
 *     sub_18012320C @ 0x18012320C (sub_18012320C.c)
 *     _CxxThrowException @ 0x18012D8BF (_CxxThrowException.c)
 */

void __fastcall __noreturn sub_1801213FA(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rax

  v3 = (_QWORD *)sub_18012320C(a1, a2 + 48, *(_QWORD *)(a2 + 168));
  sub_180121898(*(_QWORD *)(a2 + 32), a2 + 56, *v3);
  throw;
}
