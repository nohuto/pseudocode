/*
 * XREFs of sub_1801215DD @ 0x1801215DD
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801218B8 @ 0x1801218B8 (sub_1801218B8.c)
 *     sub_18012320C @ 0x18012320C (sub_18012320C.c)
 *     _CxxThrowException @ 0x18012D8BF (_CxxThrowException.c)
 */

void __fastcall __noreturn sub_1801215DD(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rax

  v3 = (_QWORD *)sub_18012320C(a1, a2 + 48, *(_QWORD *)(a2 + 152));
  sub_1801218B8(*(_QWORD *)(a2 + 32), a2 + 56, *v3);
  throw;
}
