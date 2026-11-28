/*
 * XREFs of sub_1802A7F24 @ 0x1802A7F24
 * Callers:
 *     sub_1802A7D3C @ 0x1802A7D3C (sub_1802A7D3C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802A7F24(__int64 a1)
{
  *(_DWORD *)(a1 + 20) = 1;
  *(_QWORD *)a1 = off_1805B70E8;
  *(_QWORD *)(a1 + 8) = off_1805B71A0;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  *(_QWORD *)a1 = off_1805B7280;
  *(_QWORD *)(a1 + 8) = off_1805B7170;
  *(_QWORD *)(a1 + 24) = 0LL;
  return a1;
}
