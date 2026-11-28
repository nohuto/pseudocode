/*
 * XREFs of sub_1803FE2C4 @ 0x1803FE2C4
 * Callers:
 *     sub_1803FE24C @ 0x1803FE24C (sub_1803FE24C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803FE2C4(__int64 a1)
{
  *(_DWORD *)(a1 + 20) = 1;
  *(_QWORD *)a1 = &off_1805C4F88;
  *(_QWORD *)(a1 + 8) = off_1805C4F68;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  *(_QWORD *)a1 = &off_1805C4F40;
  *(_QWORD *)(a1 + 8) = off_1805C4F20;
  *(_QWORD *)(a1 + 24) = 0LL;
  return a1;
}
