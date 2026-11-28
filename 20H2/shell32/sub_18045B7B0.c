/*
 * XREFs of sub_18045B7B0 @ 0x18045B7B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006ADC @ 0x180006ADC (sub_180006ADC.c)
 *     sub_18003FE70 @ 0x18003FE70 (sub_18003FE70.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18045B7B0(__int64 lpMem, char a2)
{
  *(_QWORD *)lpMem = off_1805C8678;
  *(_QWORD *)(lpMem + 8) = off_1805B5F68;
  *(_QWORD *)(lpMem + 16) = off_1805B5EA0;
  *(_QWORD *)(lpMem + 24) = off_1805B5EC0;
  *(_QWORD *)(lpMem + 32) = off_1805B5E80;
  sub_1800444F8((__int64 *)(lpMem + 96));
  sub_1800444F8((__int64 *)(lpMem + 72));
  sub_180071A98((__int64 *)(lpMem + 80));
  sub_180006ADC((void **)(lpMem + 88));
  sub_18003FE70(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC((LPVOID)lpMem);
  return lpMem;
}
