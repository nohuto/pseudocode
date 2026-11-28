/*
 * XREFs of sub_18002C0F0 @ 0x18002C0F0
 * Callers:
 *     sub_18002BFF0 @ 0x18002BFF0 (sub_18002BFF0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_18002C0F0(char *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805A0240;
    PropVariantClear((PROPVARIANT *)(lpMem + 16));
    sub_180111ECC(lpMem);
  }
  return v2;
}
