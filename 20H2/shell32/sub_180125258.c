/*
 * XREFs of sub_180125258 @ 0x180125258
 * Callers:
 *     <none>
 * Callees:
 *     sub_180125BF8 @ 0x180125BF8 (sub_180125BF8.c)
 *     _CxxThrowException @ 0x18012D8BF (_CxxThrowException.c)
 */

void __fastcall __noreturn sub_180125258(__int64 a1, __int64 a2)
{
  sub_180125BF8(a1, *(_QWORD *)(a2 + 48));
  throw;
}
