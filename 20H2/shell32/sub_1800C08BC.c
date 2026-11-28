/*
 * XREFs of sub_1800C08BC @ 0x1800C08BC
 * Callers:
 *     sub_18004A034 @ 0x18004A034 (sub_18004A034.c)
 *     sub_18004A800 @ 0x18004A800 (sub_18004A800.c)
 *     sub_18004BBDC @ 0x18004BBDC (sub_18004BBDC.c)
 *     sub_18004FDF0 @ 0x18004FDF0 (sub_18004FDF0.c)
 *     sub_1800523D0 @ 0x1800523D0 (sub_1800523D0.c)
 *     sub_180052E00 @ 0x180052E00 (sub_180052E00.c)
 *     sub_180280CC0 @ 0x180280CC0 (sub_180280CC0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1800C08BC(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 8);
  if ( !v2 && lpMem )
  {
    CoTaskMemFree(*((LPVOID *)lpMem + 1));
    CoTaskMemFree(*((LPVOID *)lpMem + 2));
    sub_180111ECC(lpMem);
  }
  return v2;
}
