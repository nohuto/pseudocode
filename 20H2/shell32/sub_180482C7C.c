/*
 * XREFs of sub_180482C7C @ 0x180482C7C
 * Callers:
 *     sub_180483F90 @ 0x180483F90 (sub_180483F90.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180482C7C(__int64 a1)
{
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &off_1805CADA0;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)a1 = &off_1805CAE60;
  *(_QWORD *)(a1 + 16) = off_1805CAE58;
  *(_QWORD *)(a1 + 24) = &off_1805CAE88;
  return a1;
}
