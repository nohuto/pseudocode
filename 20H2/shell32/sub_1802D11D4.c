/*
 * XREFs of sub_1802D11D4 @ 0x1802D11D4
 * Callers:
 *     sub_1802CFB00 @ 0x1802CFB00 (sub_1802CFB00.c)
 *     sub_1802CFB70 @ 0x1802CFB70 (sub_1802CFB70.c)
 *     sub_1802CFF70 @ 0x1802CFF70 (sub_1802CFF70.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802D11D4(__int64 a1, __int64 a2)
{
  __int64 (__fastcall ***v4)(_QWORD, __int64); // rcx
  __int64 result; // rax

  v4 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 112);
  if ( v4 )
    result = (**v4)(v4, 1LL);
  *(_QWORD *)(a1 + 112) = a2;
  return result;
}
