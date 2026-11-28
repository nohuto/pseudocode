/*
 * XREFs of ?FileTimeToMillisecond8601@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180081854
 * Callers:
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x180082658 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180040824 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800452F0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800713C8 (--$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?StringCchPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WZZ @ 0x180082350 (-StringCchPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WZZ.c)
 */

// Hidden C++ exception states: #wind=1
wchar_t *__fastcall Microsoft::Diagnostics::Utils::Time::FileTimeToMillisecond8601(wchar_t *a1, __m128i *a2)
{
  __int64 v3; // rbx
  const char *v4; // r9
  wchar_t *v5; // rcx
  int v6; // eax
  int wYear; // [rsp+38h] [rbp-49h]
  int wMonth; // [rsp+40h] [rbp-41h]
  int wDay; // [rsp+48h] [rbp-39h]
  int wHour; // [rsp+50h] [rbp-31h]
  int wMinute; // [rsp+58h] [rbp-29h]
  int wSecond; // [rsp+60h] [rbp-21h]
  int v14; // [rsp+68h] [rbp-19h]
  FILETIME FileTime; // [rsp+80h] [rbp-1h] BYREF
  __int64 v16; // [rsp+88h] [rbp+7h]
  wchar_t *v17; // [rsp+90h] [rbp+Fh]
  __m128i v18; // [rsp+98h] [rbp+17h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+A8h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v16 = -2LL;
  v17 = a1;
  v18 = *a2;
  v3 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(&v18);
  FileTime = (FILETIME)v3;
  *(_QWORD *)&SystemTime.wYear = 0LL;
  *(_QWORD *)&SystemTime.wHour = 0LL;
  if ( !FileTimeToSystemTime(&FileTime, &SystemTime) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xF5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\TimeUtils.h",
      v4);
    __debugbreak();
  }
  std::wstring::wstring((__int64)a1, 0x18uLL, 0LL);
  v5 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v5 = *(wchar_t **)a1;
  v14 = v3 % 10000000 / 10000;
  wSecond = SystemTime.wSecond;
  wMinute = SystemTime.wMinute;
  wHour = SystemTime.wHour;
  wDay = SystemTime.wDay;
  wMonth = SystemTime.wMonth;
  wYear = SystemTime.wYear;
  v6 = StringCchPrintfExW(
         v5,
         *((_QWORD *)a1 + 2) + 1LL,
         0LL,
         0LL,
         0x1000u,
         L"%04d-%02d-%02dT%02d:%02d:%02d.%03dZ",
         wYear,
         wMonth,
         wDay,
         wHour,
         wMinute,
         wSecond,
         v14);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      266LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\TimeUtils.h",
      (const char *)(unsigned int)v6);
    __debugbreak();
  }
  return a1;
}
