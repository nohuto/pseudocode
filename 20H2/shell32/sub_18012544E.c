/*
 * XREFs of sub_18012544E @ 0x18012544E
 * Callers:
 *     <none>
 * Callees:
 *     sub_180125BF8 @ 0x180125BF8 (sub_180125BF8.c)
 *     _CxxThrowException @ 0x18012D8BF (_CxxThrowException.c)
 */

void __fastcall __noreturn sub_18012544E(__int64 a1, __int64 a2)
{
  sub_180125BF8(a1, *(_QWORD *)(a2 + 64));
  throw;
}
