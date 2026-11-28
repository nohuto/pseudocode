/*
 * XREFs of sub_1800F3A10 @ 0x1800F3A10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800E8CF4 @ 0x1800E8CF4 (sub_1800E8CF4.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_1800F3A10(LPVOID lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_18059E878;
  *((_QWORD *)lpMem + 25) = off_180593338;
  *((_QWORD *)lpMem + 26) = off_18059E850;
  *((_QWORD *)lpMem + 28) = off_18059E820;
  sub_1800444F8((__int64 *)lpMem + 31);
  CoTaskMemFree(*((LPVOID *)lpMem + 32));
  sub_180071A98((__int64 *)lpMem + 27);
  sub_1800444F8((__int64 *)lpMem + 33);
  sub_1800E8CF4((DirectUI::Element *)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
