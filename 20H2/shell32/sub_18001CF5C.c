/*
 * XREFs of sub_18001CF5C @ 0x18001CF5C
 * Callers:
 *     sub_18001CCB0 @ 0x18001CCB0 (sub_18001CCB0.c)
 *     sub_1802FBBF8 @ 0x1802FBBF8 (sub_1802FBBF8.c)
 *     sub_1802FC974 @ 0x1802FC974 (sub_1802FC974.c)
 * Callees:
 *     sub_18001CFA4 @ 0x18001CFA4 (sub_18001CFA4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001CF5C(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_18001CFA4();
  if ( (int)result >= 0 )
    return (***(__int64 (__fastcall ****)(_QWORD, __int128 *, __int64))(a1 + 112))(
             *(_QWORD *)(a1 + 112),
             &xmmword_1805F52E0,
             a2);
  return result;
}
