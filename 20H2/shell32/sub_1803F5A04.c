/*
 * XREFs of sub_1803F5A04 @ 0x1803F5A04
 * Callers:
 *     sub_1803F598C @ 0x1803F598C (sub_1803F598C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803F4640 @ 0x1803F4640 (sub_1803F4640.c)
 */

_QWORD *__fastcall sub_1803F5A04(_QWORD *a1)
{
  __int64 v2; // rcx

  sub_1803F4640((__int64)a1);
  *(_DWORD *)(v2 + 140) = 1;
  *(_QWORD *)v2 = off_1805C4518;
  *(_QWORD *)(v2 + 8) = off_1805C45B8;
  *(_QWORD *)(v2 + 16) = off_1805C4590;
  *(_QWORD *)(v2 + 24) = off_1805C44F0;
  *(_QWORD *)(v2 + 128) = off_1805C44D0;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  *a1 = off_1805C4608;
  a1[1] = off_1805C45B8;
  a1[2] = off_1805C4590;
  a1[3] = off_1805C44F0;
  a1[16] = off_1805C4570;
  return a1;
}
