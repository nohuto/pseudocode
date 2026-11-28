/*
 * XREFs of sub_18003FDDC @ 0x18003FDDC
 * Callers:
 *     sub_18003FDA0 @ 0x18003FDA0 (sub_18003FDA0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18003FDDC(_QWORD *a1)
{
  LPVOID *v2; // rdi

  *a1 = off_18058AF08;
  a1[1] = off_18058AEE8;
  a1[2] = off_18058AEC8;
  a1[3] = off_18058AEA8;
  a1[4] = off_18058AE88;
  v2 = (LPVOID *)a1[9];
  if ( v2 )
  {
    CoTaskMemFree(*v2);
    DeleteObject(v2[1]);
    sub_180111ECC(v2);
  }
  return sub_18003FE70(a1);
}
