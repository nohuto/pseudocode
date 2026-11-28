/*
 * XREFs of sub_180484E00 @ 0x180484E00
 * Callers:
 *     sub_180137A10 @ 0x180137A10 (sub_180137A10.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_18003FE70 @ 0x18003FE70 (sub_18003FE70.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_180484E00(__int64 *lpMem, char a2)
{
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx

  v4 = (void *)lpMem[21];
  if ( v4 )
    CoTaskMemFree(v4);
  v5 = (void *)lpMem[20];
  if ( v5 )
    CoTaskMemFree(v5);
  v6 = (void *)lpMem[19];
  lpMem[19] = 0LL;
  CoTaskMemFree(v6);
  sub_180005630(lpMem + 15);
  lpMem[13] = (__int64)&off_1805908E0;
  sub_180071A98(lpMem + 14);
  sub_18003FE70((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
