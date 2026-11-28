/*
 * XREFs of sub_18042C500 @ 0x18042C500
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18042C500(__int64 a1, __int64 a2, __int64 a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 808) + 312LL))(
           *(_QWORD *)(a1 + 808),
           1LL,
           a2,
           a3);
}
