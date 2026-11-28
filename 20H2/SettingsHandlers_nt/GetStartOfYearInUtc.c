/*
 * XREFs of GetStartOfYearInUtc @ 0x1801E16AC
 * Callers:
 *     FindObservanceInfoAtUtcTime @ 0x1801E1434 (FindObservanceInfoAtUtcTime.c)
 * Callees:
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

__int64 __fastcall GetStartOfYearInUtc(WORD a1, int a2, __int64 *a3)
{
  __int64 result; // rax
  _FILETIME FileTime; // [rsp+20h] [rbp-28h] BYREF
  SYSTEMTIME SystemTime; // [rsp+28h] [rbp-20h] BYREF

  SystemTime = 0LL;
  SystemTime.wYear = a1;
  SystemTime.wDay = 1;
  SystemTime.wMonth = 1;
  SystemTimeToFileTime(&SystemTime, &FileTime);
  result = *(_QWORD *)&FileTime + 600000000LL * a2;
  *a3 = result;
  return result;
}
