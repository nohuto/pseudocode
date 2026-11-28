/*
 * XREFs of sub_1800CF680 @ 0x1800CF680
 * Callers:
 *     sub_1800CF5E0 @ 0x1800CF5E0 (sub_1800CF5E0.c)
 * Callees:
 *     sub_1800CF6F0 @ 0x1800CF6F0 (sub_1800CF6F0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1800CF680(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    qword_1806D74E0 = 0LL;
    *(_QWORD *)lpMem = &off_18059E3C0;
    if ( hWinEventHook )
    {
      UnhookWinEvent(hWinEventHook);
      hWinEventHook = 0LL;
    }
    sub_1800CF6F0(lpMem + 4);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
