/*
 * XREFs of sub_1800B06B0 @ 0x1800B06B0
 * Callers:
 *     sub_1800B05EC @ 0x1800B05EC (sub_1800B05EC.c)
 *     sub_180132D00 @ 0x180132D00 (sub_180132D00.c)
 *     sub_180132D10 @ 0x180132D10 (sub_180132D10.c)
 *     sub_180132D20 @ 0x180132D20 (sub_180132D20.c)
 *     sub_180132D30 @ 0x180132D30 (sub_180132D30.c)
 *     sub_180132D40 @ 0x180132D40 (sub_180132D40.c)
 *     sub_180132D50 @ 0x180132D50 (sub_180132D50.c)
 *     sub_180132D60 @ 0x180132D60 (sub_180132D60.c)
 *     sub_180132D70 @ 0x180132D70 (sub_180132D70.c)
 *     sub_180132D80 @ 0x180132D80 (sub_180132D80.c)
 *     sub_18031F538 @ 0x18031F538 (sub_18031F538.c)
 *     sub_18031F600 @ 0x18031F600 (sub_18031F600.c)
 *     sub_18031F678 @ 0x18031F678 (sub_18031F678.c)
 *     sub_18031F6E0 @ 0x18031F6E0 (sub_18031F6E0.c)
 *     sub_18031F744 @ 0x18031F744 (sub_18031F744.c)
 *     sub_1803227F0 @ 0x1803227F0 (sub_1803227F0.c)
 *     sub_18032379C @ 0x18032379C (sub_18032379C.c)
 * Callees:
 *     sub_1800B04EC @ 0x1800B04EC (sub_1800B04EC.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1800B06B0(volatile signed __int32 *lpMem, __int64 a2)
{
  unsigned __int32 v3; // edi

  v3 = _InterlockedDecrement(lpMem + 20);
  if ( !v3 && lpMem )
  {
    sub_1800B04EC((__int64)lpMem, a2);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v3;
}
