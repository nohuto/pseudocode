/*
 * XREFs of sub_1800C47F0 @ 0x1800C47F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800C47F0(__int64 a1, int a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 808) + 648LL))(
           *(_QWORD *)(a1 + 808),
           0x400000LL,
           a2 != 0 ? 0x400000 : 0,
           0LL);
}
