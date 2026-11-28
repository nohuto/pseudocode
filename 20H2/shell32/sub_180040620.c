/*
 * XREFs of sub_180040620 @ 0x180040620
 * Callers:
 *     <none>
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_180040620(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_18058B0C8;
    sub_180071A98(lpMem + 8);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
