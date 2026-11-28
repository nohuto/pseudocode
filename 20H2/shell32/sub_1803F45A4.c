/*
 * XREFs of sub_1803F45A4 @ 0x1803F45A4
 * Callers:
 *     sub_1803F452C @ 0x1803F452C (sub_1803F452C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803F4640 @ 0x1803F4640 (sub_1803F4640.c)
 */

_QWORD *__fastcall sub_1803F45A4(_QWORD *a1)
{
  __int64 v2; // rcx

  sub_1803F4640();
  *(_DWORD *)(v2 + 132) = 1;
  *(_QWORD *)v2 = off_1805C42D8;
  *(_QWORD *)(v2 + 8) = off_1805C42B0;
  *(_QWORD *)(v2 + 16) = off_1805C4358;
  *(_QWORD *)(v2 + 24) = off_1805C4330;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  *a1 = off_1805C4380;
  a1[1] = off_1805C42B0;
  a1[2] = off_1805C4358;
  a1[3] = off_1805C4330;
  return a1;
}
