/*
 * XREFs of sub_1802A0080 @ 0x1802A0080
 * Callers:
 *     sub_1802A50F0 @ 0x1802A50F0 (sub_1802A50F0.c)
 *     sub_1802A51A0 @ 0x1802A51A0 (sub_1802A51A0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1802A0080(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805A7828;
    CoTaskMemFree(*((LPVOID *)lpMem + 2));
    sub_180111ECC(lpMem);
  }
  return v2;
}
