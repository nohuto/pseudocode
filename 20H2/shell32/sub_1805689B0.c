/*
 * XREFs of sub_1805689B0 @ 0x1805689B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180567254 @ 0x180567254 (sub_180567254.c)
 *     sub_18056833C @ 0x18056833C (sub_18056833C.c)
 */

__int64 __fastcall sub_1805689B0(char *lpMem)
{
  unsigned int v2; // ebx

  v2 = sub_18056833C((__int64)lpMem);
  sub_180567254(lpMem);
  return v2;
}
