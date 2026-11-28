/*
 * XREFs of sub_180340C6C @ 0x180340C6C
 * Callers:
 *     sub_1803430B0 @ 0x1803430B0 (sub_1803430B0.c)
 * Callees:
 *     sub_1800430D8 @ 0x1800430D8 (sub_1800430D8.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_180340C6C(LPVOID lpMem)
{
  *(_QWORD *)lpMem = off_1805BD118;
  *((_QWORD *)lpMem + 1) = off_1805BD150;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)lpMem + 6) + 24LL) + 16LL))(*(_QWORD *)(*((_QWORD *)lpMem + 6) + 24LL));
  sub_1800DE7B0((__int64 *)lpMem + 7);
  sub_1800444F8((__int64 *)lpMem + 8);
  sub_1800444F8((__int64 *)lpMem + 9);
  if ( *((_QWORD *)lpMem + 10) )
    sub_1800430D8((void **)lpMem + 10);
  sub_180111ECC(lpMem);
  return lpMem;
}
