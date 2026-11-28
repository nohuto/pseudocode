/*
 * XREFs of sub_18038DBDC @ 0x18038DBDC
 * Callers:
 *     fptc @ 0x18038DCD0 (fptc.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18038DA20 @ 0x18038DA20 (sub_18038DA20.c)
 */

void __fastcall sub_18038DBDC(HWND *lpMem, UINT uTimerID)
{
  DWORD Time; // eax
  int v5; // [rsp+50h] [rbp+8h] BYREF
  int cy; // [rsp+54h] [rbp+Ch]

  Time = timeGetTime();
  if ( Time - *((_DWORD *)lpMem + 9) < *((_DWORD *)lpMem + 6) )
  {
    sub_18038DA20(lpMem, Time, &v5);
    SetWindowPos(
      *lpMem,
      0LL,
      *((_DWORD *)lpMem + 10) - v5,
      *((_DWORD *)lpMem + 11),
      v5,
      cy,
      *((_DWORD *)lpMem + 12) | 0x400);
  }
  else
  {
    timeKillEvent(uTimerID);
    SetWindowPos(
      *lpMem,
      0LL,
      *((_DWORD *)lpMem + 10) - *((_DWORD *)lpMem + 4),
      *((_DWORD *)lpMem + 11),
      *((_DWORD *)lpMem + 4),
      *((_DWORD *)lpMem + 5),
      *((_DWORD *)lpMem + 12));
    PostMessageW(*lpMem, *((_DWORD *)lpMem + 8), 0LL, 0LL);
    sub_180111ECC(lpMem);
  }
}
