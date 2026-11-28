/*
 * XREFs of sub_1800D223C @ 0x1800D223C
 * Callers:
 *     sub_1800D21DC @ 0x1800D21DC (sub_1800D21DC.c)
 * Callees:
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D223C(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &off_18059E450;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  *(_QWORD *)a1 = &off_18059E420;
  *(_QWORD *)(a1 + 16) = a2;
  sub_180021C14((__int64 *)(a1 + 16));
  return a1;
}
