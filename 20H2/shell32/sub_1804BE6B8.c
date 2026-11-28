/*
 * XREFs of sub_1804BE6B8 @ 0x1804BE6B8
 * Callers:
 *     sub_1801387B0 @ 0x1801387B0 (sub_1801387B0.c)
 *     sub_1804C02F0 @ 0x1804C02F0 (sub_1804C02F0.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800B6BDC @ 0x1800B6BDC (sub_1800B6BDC.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=2
LPVOID __fastcall sub_1804BE6B8(LPVOID lpMem, char a2)
{
  *(_QWORD *)lpMem = off_1805CCE88;
  *((_QWORD *)lpMem + 1) = off_1805CCEB8;
  *((_QWORD *)lpMem + 2) = off_1805CCED8;
  *((_QWORD *)lpMem + 4) = off_1805CCF08;
  sub_1800B6BDC((volatile __int64 *)lpMem + 6, 0LL);
  sub_1800444F8((__int64 *)lpMem + 7);
  *((_QWORD *)lpMem + 2) = &off_1805908E0;
  sub_180071A98((__int64 *)lpMem + 3);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
