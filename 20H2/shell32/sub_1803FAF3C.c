/*
 * XREFs of sub_1803FAF3C @ 0x1803FAF3C
 * Callers:
 *     sub_1803FAE4C @ 0x1803FAE4C (sub_1803FAE4C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803FAF3C(__int64 a1)
{
  *(_DWORD *)(a1 + 20) = 1;
  *(_QWORD *)a1 = &off_1805C4E20;
  *(_QWORD *)(a1 + 8) = off_1805C4DD0;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  *(_QWORD *)a1 = &off_1805A9E38;
  *(_QWORD *)(a1 + 8) = off_1805A9DE8;
  return a1;
}
