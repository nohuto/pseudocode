/*
 * XREFs of sub_180205450 @ 0x180205450
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180205020 @ 0x180205020 (sub_180205020.c)
 */

__int64 __fastcall sub_180205450(__int64 a1, IUnknown *a2)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, __int64, __int64))(**(_QWORD **)(a1 + 32) + 88LL))(
             *(_QWORD *)(a1 + 32),
             a2,
             1LL,
             1LL);
  if ( (int)result >= 0 )
    return sub_180205020(a1 - 24, a2);
  return result;
}
