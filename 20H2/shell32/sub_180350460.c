/*
 * XREFs of sub_180350460 @ 0x180350460
 * Callers:
 *     sub_180350A60 @ 0x180350A60 (sub_180350A60.c)
 *     sub_1803533D0 @ 0x1803533D0 (sub_1803533D0.c)
 * Callees:
 *     sub_180045DDC @ 0x180045DDC (sub_180045DDC.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 *__fastcall sub_180350460(__int64 *lpMem)
{
  sub_180045DDC(*lpMem);
  sub_180111ECC(lpMem);
  return lpMem;
}
