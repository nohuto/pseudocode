/*
 * XREFs of sub_18039F9F4 @ 0x18039F9F4
 * Callers:
 *     sub_1803A2010 @ 0x1803A2010 (sub_1803A2010.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_18039F9F4(LPVOID lpMem)
{
  void *v2; // rcx

  *(_QWORD *)lpMem = &off_1805BF1C0;
  *((_QWORD *)lpMem + 1) = off_1805BF190;
  *((_QWORD *)lpMem + 2) = off_1805BF170;
  CoTaskMemFree(*((LPVOID *)lpMem + 5));
  sub_180071A98((__int64 *)lpMem + 4);
  sub_1800444F8((__int64 *)lpMem + 6);
  v2 = (void *)*((_QWORD *)lpMem + 7);
  if ( v2 )
  {
    sub_1800A75B0(v2, (unsigned int (__fastcall *)(__int64, __int64))sub_1803A29A0, 0LL);
    *((_QWORD *)lpMem + 7) = 0LL;
  }
  sub_180111ECC(lpMem);
  return lpMem;
}
