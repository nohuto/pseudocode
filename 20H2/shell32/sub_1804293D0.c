/*
 * XREFs of sub_1804293D0 @ 0x1804293D0
 * Callers:
 *     sub_1801C7DE4 @ 0x1801C7DE4 (sub_1801C7DE4.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1804294E0 @ 0x1804294E0 (sub_1804294E0.c)
 */

__int64 __fastcall sub_1804293D0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805AA040;
    sub_1804294E0(lpMem);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
