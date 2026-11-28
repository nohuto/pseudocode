/*
 * XREFs of sub_1800C42F0 @ 0x1800C42F0
 * Callers:
 *     sub_1800C4260 @ 0x1800C4260 (sub_1800C4260.c)
 *     sub_18053D280 @ 0x18053D280 (sub_18053D280.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1800C42F0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi
  HWND v4; // rcx

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_18059CC70;
    v4 = (HWND)*((_QWORD *)lpMem + 2);
    if ( v4 )
      SendNotifyMessageW(v4, 0x10u, 0LL, 0LL);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
