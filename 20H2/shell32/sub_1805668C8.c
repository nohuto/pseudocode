/*
 * XREFs of sub_1805668C8 @ 0x1805668C8
 * Callers:
 *     sub_180567228 @ 0x180567228 (sub_180567228.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     SHELL32_901 @ 0x1804AEB60 (SHELL32_901.c)
 *     sub_18056686C @ 0x18056686C (sub_18056686C.c)
 *     sub_180569434 @ 0x180569434 (sub_180569434.c)
 */

void **__fastcall sub_1805668C8(void **lpMem)
{
  void *v2; // rcx

  sub_18056686C(lpMem + 75);
  if ( *((_BYTE *)lpMem + 608) )
    SHELL32_901(1, 0LL);
  CoTaskMemFree(lpMem[77]);
  v2 = lpMem[4];
  if ( v2 )
    sub_180569434(v2);
  sub_1800687A0(lpMem);
  return lpMem;
}
