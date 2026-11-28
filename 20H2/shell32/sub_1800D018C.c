/*
 * XREFs of sub_1800D018C @ 0x1800D018C
 * Callers:
 *     sub_1800D0118 @ 0x1800D0118 (sub_1800D0118.c)
 * Callees:
 *     sub_1800D01E0 @ 0x1800D01E0 (sub_1800D01E0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D018C(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_1800D01E0(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, void *, _QWORD, int))(**(_QWORD **)(a1 + 432) + 24LL))(
             *(_QWORD *)(a1 + 432),
             a2,
             &unk_1805FD718,
             0LL,
             0x10000000);
  return result;
}
