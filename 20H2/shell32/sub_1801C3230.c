/*
 * XREFs of sub_1801C3230 @ 0x1801C3230
 * Callers:
 *     sub_1803B593D @ 0x1803B593D (sub_1803B593D.c)
 *     sub_180421DE1 @ 0x180421DE1 (sub_180421DE1.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1801C3230(__int128 *a1)
{
  __int128 v1; // xmm1

  v1 = *a1;
  *a1 = 0LL;
  CoTaskMemFree((LPVOID)v1);
}
