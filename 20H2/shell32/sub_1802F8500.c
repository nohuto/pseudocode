/*
 * XREFs of sub_1802F8500 @ 0x1802F8500
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802FACD0 @ 0x1802FACD0 (sub_1802FACD0.c)
 */

__int64 __fastcall sub_1802F8500(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = sub_1802FACD0(a1 - 80);
  if ( (int)result >= 0 )
    return (***(__int64 (__fastcall ****)(_QWORD, __int64, __int64))(a1 + 2784))(*(_QWORD *)(a1 + 2784), a2, a3);
  return result;
}
