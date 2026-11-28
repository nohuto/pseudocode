/*
 * XREFs of sub_180213B60 @ 0x180213B60
 * Callers:
 *     sub_1802192F8 @ 0x1802192F8 (sub_1802192F8.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_180213B60(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805A6C38;
    CoTaskMemFree(*((LPVOID *)lpMem + 2));
    sub_180111ECC(lpMem);
  }
  return v2;
}
