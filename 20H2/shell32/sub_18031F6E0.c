/*
 * XREFs of sub_18031F6E0 @ 0x18031F6E0
 * Callers:
 *     sub_180321B90 @ 0x180321B90 (sub_180321B90.c)
 * Callees:
 *     sub_1800B06B0 @ 0x1800B06B0 (sub_1800B06B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_18031F6E0(LPVOID lpMem, __int64 a2)
{
  volatile signed __int32 *v3; // rcx

  *(_QWORD *)lpMem = off_1805BBC10;
  *((_QWORD *)lpMem + 1) = off_1805BBC50;
  v3 = (volatile signed __int32 *)*((_QWORD *)lpMem + 3);
  *((_QWORD *)lpMem + 3) = 0LL;
  if ( v3 )
    sub_1800B06B0(v3, a2);
  CoTaskMemFree(*((LPVOID *)lpMem + 4));
  sub_180111ECC(lpMem);
  return lpMem;
}
