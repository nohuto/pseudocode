/*
 * XREFs of sub_1804E4028 @ 0x1804E4028
 * Callers:
 *     sub_1804E3F38 @ 0x1804E3F38 (sub_1804E3F38.c)
 *     sub_1804E4C30 @ 0x1804E4C30 (sub_1804E4C30.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804E4A98 @ 0x1804E4A98 (sub_1804E4A98.c)
 */

__int64 __fastcall sub_1804E4028(__int64 a1, __int64 a2, __int64 a3)
{
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = off_1805CDE90;
  *(_QWORD *)(a1 + 24) = a3;
  *(_QWORD *)(a1 + 16) = off_1805CDEB8;
  *(_DWORD *)(a1 + 32) = 1;
  *(_QWORD *)(a1 + 40) = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 8LL))(*(_QWORD *)(a1 + 40));
  sub_1804E4A98(a1);
  return a1;
}
