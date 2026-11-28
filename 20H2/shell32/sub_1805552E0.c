/*
 * XREFs of sub_1805552E0 @ 0x1805552E0
 * Callers:
 *     sub_180555100 @ 0x180555100 (sub_180555100.c)
 *     sub_180555380 @ 0x180555380 (sub_180555380.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805552E0(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  __int64 (__fastcall *v4)(__int64, _QWORD, _QWORD, _QWORD); // r10
  __int64 result; // rax

  v4 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(a1 + 8);
  result = a4;
  if ( v4 )
    return v4(a2, a3, a4, *(_QWORD *)(a1 + 16));
  return result;
}
