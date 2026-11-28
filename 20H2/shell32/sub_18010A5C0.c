/*
 * XREFs of sub_18010A5C0 @ 0x18010A5C0
 * Callers:
 *     sub_18010A550 @ 0x18010A550 (sub_18010A550.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     SHELL32_850 @ 0x180086860 (SHELL32_850.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18010A5C0(LPCWCH lpString1)
{
  unsigned int v1; // ebx
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 0;
  if ( !word_1806D9690[0] && GetTempPathW(0x104u, Buffer) && GetLongPathNameW(Buffer, Buffer, 0x104u) )
  {
    AcquireSRWLockExclusive(&stru_1806D9680);
    if ( !word_1806D9690[0] )
      sub_180055790(word_1806D9690, 260LL, (__int64)Buffer);
    ReleaseSRWLockExclusive(&stru_1806D9680);
  }
  if ( (SHELL32_850(word_1806D9690, lpString1) & 0xA) != 0
    || (SHELL32_850((WCHAR *)0x20, lpString1) & 0xA) != 0
    || (SHELL32_850((WCHAR *)0x3B, lpString1) & 0xA) != 0 )
  {
    return 1;
  }
  return v1;
}
