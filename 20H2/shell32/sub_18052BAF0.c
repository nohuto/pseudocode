/*
 * XREFs of sub_18052BAF0 @ 0x18052BAF0
 * Callers:
 *     sub_18052B3E0 @ 0x18052B3E0 (sub_18052B3E0.c)
 *     sub_18052BDE0 @ 0x18052BDE0 (sub_18052BDE0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18052BB50 @ 0x18052BB50 (sub_18052BB50.c)
 */

__int64 __fastcall sub_18052BAF0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805ABB48;
    sub_18052BB50(*((_QWORD *)lpMem + 2));
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
