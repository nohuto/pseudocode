/*
 * XREFs of sub_1800C73D8 @ 0x1800C73D8
 * Callers:
 *     sub_18008D894 @ 0x18008D894 (sub_18008D894.c)
 *     sub_18008D9A4 @ 0x18008D9A4 (sub_18008D9A4.c)
 *     sub_1800A0214 @ 0x1800A0214 (sub_1800A0214.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800C73D8(HLOCAL *lpMem)
{
  LocalFree(lpMem[1]);
  lpMem[1] = 0LL;
  return sub_180111ECC(lpMem);
}
