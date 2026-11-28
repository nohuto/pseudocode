/*
 * XREFs of sub_1805019C8 @ 0x1805019C8
 * Callers:
 *     sub_180502080 @ 0x180502080 (sub_180502080.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805019C8(__int64 a1)
{
  *(_DWORD *)(a1 + 20) = 1;
  *(_QWORD *)a1 = &off_1805CEB58;
  *(_QWORD *)(a1 + 8) = off_1805CEB30;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  *(_QWORD *)a1 = &off_1805CEBC0;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 8) = off_1805CEB98;
  return a1;
}
