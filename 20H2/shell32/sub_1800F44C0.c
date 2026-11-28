/*
 * XREFs of sub_1800F44C0 @ 0x1800F44C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800F4550 @ 0x1800F4550 (sub_1800F4550.c)
 *     sub_1800F45CC @ 0x1800F45CC (sub_1800F45CC.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall sub_1800F44C0(char *lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_18059FE40;
  sub_180071A98((__int64 *)lpMem + 16);
  sub_1800444F8((__int64 *)lpMem + 9);
  sub_1800F4550(*((_QWORD *)lpMem + 12));
  sub_1800F4550(*((_QWORD *)lpMem + 13));
  sub_1800F45CC(*((LPVOID *)lpMem + 14));
  *(_QWORD *)lpMem = &off_18059FDC0;
  DeleteCriticalSection((LPCRITICAL_SECTION)(lpMem + 24));
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
