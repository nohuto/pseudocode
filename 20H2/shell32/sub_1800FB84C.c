/*
 * XREFs of sub_1800FB84C @ 0x1800FB84C
 * Callers:
 *     sub_1800466D0 @ 0x1800466D0 (sub_1800466D0.c)
 *     sub_1800F9CA8 @ 0x1800F9CA8 (sub_1800F9CA8.c)
 *     sub_1800FA4CC @ 0x1800FA4CC (sub_1800FA4CC.c)
 *     sub_1800FA630 @ 0x1800FA630 (sub_1800FA630.c)
 *     sub_1800FA650 @ 0x1800FA650 (sub_1800FA650.c)
 *     sub_1800FA9E0 @ 0x1800FA9E0 (sub_1800FA9E0.c)
 *     sub_1800FB020 @ 0x1800FB020 (sub_1800FB020.c)
 *     sub_1800FB55C @ 0x1800FB55C (sub_1800FB55C.c)
 *     sub_1800FBF98 @ 0x1800FBF98 (sub_1800FBF98.c)
 *     sub_180352AF0 @ 0x180352AF0 (sub_180352AF0.c)
 *     sub_18039CB14 @ 0x18039CB14 (sub_18039CB14.c)
 *     sub_18039CC64 @ 0x18039CC64 (sub_18039CC64.c)
 *     sub_18039CE08 @ 0x18039CE08 (sub_18039CE08.c)
 *     sub_180455888 @ 0x180455888 (sub_180455888.c)
 *     sub_180455FD4 @ 0x180455FD4 (sub_180455FD4.c)
 * Callees:
 *     sub_1800FB980 @ 0x1800FB980 (sub_1800FB980.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1800FB84C(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 46);
  if ( !v2 && lpMem )
  {
    sub_1800FB980();
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
