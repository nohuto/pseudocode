/*
 * XREFs of sub_1802041FC @ 0x1802041FC
 * Callers:
 *     sub_180202360 @ 0x180202360 (sub_180202360.c)
 *     sub_180203A30 @ 0x180203A30 (sub_180203A30.c)
 *     sub_180203CD0 @ 0x180203CD0 (sub_180203CD0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802041FC(__int64 a1)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 96) + 88LL))(
             *(_QWORD *)(a1 + 96),
             *(_QWORD *)(a1 + 104));
  if ( (int)result >= 0 )
    *(_DWORD *)(a1 + 160) = 1;
  return result;
}
