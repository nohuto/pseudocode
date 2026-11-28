/*
 * XREFs of ?UnixTimeToDateString@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x180046160
 * Callers:
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x180045598 (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?StringCchPrintfW@@YAJPEA_W_KPEB_WZZ @ 0x1800465F0 (-StringCchPrintfW@@YAJPEA_W_KPEB_WZZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

char **__fastcall Microsoft::Diagnostics::Utils::Time::UnixTimeToDateString(char **a1, unsigned int a2)
{
  __int64 v3; // r8
  __int64 v4; // r9
  int wMonth; // [rsp+20h] [rbp-39h]
  int wDay; // [rsp+28h] [rbp-31h]
  int wHour; // [rsp+30h] [rbp-29h]
  int wMinute; // [rsp+38h] [rbp-21h]
  int wSecond; // [rsp+40h] [rbp-19h]
  FILETIME FileTime; // [rsp+50h] [rbp-9h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+58h] [rbp-1h] BYREF
  wchar_t Src[32]; // [rsp+68h] [rbp+Fh] BYREF

  SystemTime = 0LL;
  FileTime = (FILETIME)(10000000 * (a2 + 0x2B6109100LL));
  FileTimeToSystemTime(&FileTime, &SystemTime);
  wSecond = SystemTime.wSecond;
  wMinute = SystemTime.wMinute;
  wHour = SystemTime.wHour;
  wDay = SystemTime.wDay;
  wMonth = SystemTime.wMonth;
  StringCchPrintfW(
    Src,
    0x1EuLL,
    L"%04d/%02d/%02d:%02d:%02d:%02d",
    SystemTime.wYear,
    wMonth,
    wDay,
    wHour,
    wMinute,
    wSecond);
  std::wstring::wstring(a1, Src, v3, v4);
  return a1;
}
