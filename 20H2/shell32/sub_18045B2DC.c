/*
 * XREFs of sub_18045B2DC @ 0x18045B2DC
 * Callers:
 *     sub_18045AE1C @ 0x18045AE1C (sub_18045AE1C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18045B2DC(__int64 a1)
{
  *(_DWORD *)(a1 + 20) = 1;
  *(_QWORD *)a1 = &off_1805C8628;
  *(_QWORD *)(a1 + 8) = off_1805C8650;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  *(_QWORD *)a1 = &off_1805C85D8;
  *(_QWORD *)(a1 + 8) = off_1805C8600;
  return a1;
}
