/*
 * XREFs of sub_18040024C @ 0x18040024C
 * Callers:
 *     sub_180400074 @ 0x180400074 (sub_180400074.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18040024C(__int64 a1)
{
  *(_DWORD *)(a1 + 20) = 1;
  *(_QWORD *)a1 = &off_1805C5090;
  *(_QWORD *)(a1 + 8) = off_1805C5068;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  *(_QWORD *)a1 = &off_1805C50D0;
  *(_QWORD *)(a1 + 8) = off_1805C5040;
  *(_DWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  return a1;
}
