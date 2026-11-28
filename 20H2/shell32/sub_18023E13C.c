/*
 * XREFs of sub_18023E13C @ 0x18023E13C
 * Callers:
 *     sub_180242370 @ 0x180242370 (sub_180242370.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_18023E13C(LPVOID lpMem)
{
  LPVOID *v2; // rcx
  void *v3; // rcx

  *(_QWORD *)lpMem = off_1805B3D28;
  *((_QWORD *)lpMem + 1) = off_1805B3D08;
  sub_1800444F8((__int64 *)lpMem + 4);
  CoTaskMemFree(*((LPVOID *)lpMem + 3));
  v2 = (LPVOID *)*((_QWORD *)lpMem + 11);
  if ( v2 )
    sub_180069B90(v2);
  v3 = (void *)*((_QWORD *)lpMem + 5);
  if ( v3 )
    sub_1800A75B0(v3, (unsigned int (__fastcall *)(__int64, __int64))sub_18023D9D0, 0LL);
  sub_180111ECC(lpMem);
  return lpMem;
}
