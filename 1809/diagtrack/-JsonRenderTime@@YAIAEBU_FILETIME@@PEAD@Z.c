/*
 * XREFs of ?JsonRenderTime@@YAIAEBU_FILETIME@@PEAD@Z @ 0x1801F0890
 * Callers:
 *     ?RenderTime@JsonRenderer@@AEAAXAEBU_FILETIME@@@Z @ 0x1801F0F98 (-RenderTime@JsonRenderer@@AEAAXAEBU_FILETIME@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     FormatUint @ 0x1801F079C (FormatUint.c)
 */

__int64 __fastcall JsonRenderTime(const struct _FILETIME *a1, char *a2)
{
  WORD wHour; // bx
  WORD wYear; // ax
  unsigned int wMonth; // ecx
  unsigned int wDay; // ecx
  unsigned int wMinute; // ecx
  unsigned int wSecond; // ecx
  unsigned int v9; // r11d
  __int64 result; // rax
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-28h] BYREF

  if ( FileTimeToSystemTime(a1, &SystemTime) )
  {
    wHour = SystemTime.wHour;
    wYear = SystemTime.wYear;
  }
  else
  {
    wHour = 0;
    wYear = 0;
    *(_QWORD *)&SystemTime.wYear = 0LL;
    *(_QWORD *)&SystemTime.wHour = 0LL;
  }
  FormatUint(wYear, (__int64)a2, 4LL);
  wMonth = SystemTime.wMonth;
  a2[4] = 45;
  FormatUint(wMonth, (__int64)(a2 + 5), 2LL);
  wDay = SystemTime.wDay;
  a2[7] = 45;
  FormatUint(wDay, (__int64)(a2 + 8), 2LL);
  a2[10] = 84;
  FormatUint(wHour, (__int64)(a2 + 11), 2LL);
  wMinute = SystemTime.wMinute;
  a2[13] = 58;
  FormatUint(wMinute, (__int64)(a2 + 14), 2LL);
  wSecond = SystemTime.wSecond;
  a2[16] = 58;
  FormatUint(wSecond, (__int64)(a2 + 17), 2LL);
  a2[19] = 46;
  FormatUint(v9, (__int64)(a2 + 20), 7LL);
  result = 28LL;
  *(_WORD *)(a2 + 27) = 90;
  return result;
}
