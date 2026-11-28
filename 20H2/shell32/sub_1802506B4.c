/*
 * XREFs of sub_1802506B4 @ 0x1802506B4
 * Callers:
 *     sub_1802508C0 @ 0x1802508C0 (sub_1802508C0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180250B48 @ 0x180250B48 (sub_180250B48.c)
 */

__int64 __fastcall sub_1802506B4(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a1 + 12) = 0;
  *(_QWORD *)a1 = &off_1805A6EF0;
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)(a1 + 16) = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  sub_180250B48(*(_QWORD *)(a1 + 16), (unsigned __int16)word_1806D54D4, 1LL);
  return a1;
}
