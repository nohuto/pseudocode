/*
 * XREFs of sub_180045238 @ 0x180045238
 * Callers:
 *     sub_180046EE4 @ 0x180046EE4 (sub_180046EE4.c)
 *     sub_18005B1E0 @ 0x18005B1E0 (sub_18005B1E0.c)
 *     sub_180096284 @ 0x180096284 (sub_180096284.c)
 * Callees:
 *     sub_180045278 @ 0x180045278 (sub_180045278.c)
 *     sub_18004550C @ 0x18004550C (sub_18004550C.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_180045238(__int64 a1)
{
  LPVOID lpMem; // [rsp+30h] [rbp+8h] BYREF

  sub_180045278(&lpMem);
  sub_18004550C(a1, &lpMem);
  if ( lpMem )
    sub_180111ECC(lpMem);
  return a1;
}
