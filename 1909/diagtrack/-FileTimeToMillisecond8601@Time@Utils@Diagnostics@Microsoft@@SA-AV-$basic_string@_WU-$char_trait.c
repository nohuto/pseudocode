/*
 * XREFs of ?FileTimeToMillisecond8601@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180073610
 * Callers:
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x1800744AC (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180041BBC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180045C44 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180072B68 (--$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?StringCchPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WZZ @ 0x1800741A4 (-StringCchPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WZZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::Utils::Time::FileTimeToMillisecond8601(_QWORD *pszDest, __int128 *a2)
{
  const char *v3; // r9
  wchar_t *v4; // r14
  int v5; // ebx
  __int64 v6; // r9
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  int wYear; // [rsp+30h] [rbp-D0h]
  int wMonth; // [rsp+38h] [rbp-C8h]
  int wDay; // [rsp+40h] [rbp-C0h]
  int wHour; // [rsp+48h] [rbp-B8h]
  int wMinute; // [rsp+50h] [rbp-B0h]
  int wSecond; // [rsp+58h] [rbp-A8h]
  int v16; // [rsp+60h] [rbp-A0h]
  __int64 v17; // [rsp+70h] [rbp-90h] BYREF
  int v18; // [rsp+78h] [rbp-88h]
  int v19; // [rsp+7Ch] [rbp-84h] BYREF
  LCID ThreadLocale; // [rsp+80h] [rbp-80h] BYREF
  FILETIME FileTime; // [rsp+88h] [rbp-78h] BYREF
  __int64 v22; // [rsp+90h] [rbp-70h]
  _QWORD *v23; // [rsp+98h] [rbp-68h]
  __int128 v24; // [rsp+A0h] [rbp-60h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE pData[32]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 *v27; // [rsp+E0h] [rbp-20h]
  __int64 v28; // [rsp+E8h] [rbp-18h]
  _SYSTEMTIME *p_SystemTime; // [rsp+F0h] [rbp-10h]
  __int64 v30; // [rsp+F8h] [rbp-8h]
  WORD *p_wMonth; // [rsp+100h] [rbp+0h]
  __int64 v32; // [rsp+108h] [rbp+8h]
  WORD *p_wDay; // [rsp+110h] [rbp+10h]
  __int64 v34; // [rsp+118h] [rbp+18h]
  WORD *p_wHour; // [rsp+120h] [rbp+20h]
  __int64 v36; // [rsp+128h] [rbp+28h]
  WORD *p_wMinute; // [rsp+130h] [rbp+30h]
  __int64 v38; // [rsp+138h] [rbp+38h]
  WORD *p_wSecond; // [rsp+140h] [rbp+40h]
  __int64 v40; // [rsp+148h] [rbp+48h]
  int *v41; // [rsp+150h] [rbp+50h]
  __int64 v42; // [rsp+158h] [rbp+58h]
  LCID *p_ThreadLocale; // [rsp+160h] [rbp+60h]
  __int64 v44; // [rsp+168h] [rbp+68h]
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v22 = -2LL;
  v23 = pszDest;
  v18 = 0;
  v17 = 0LL;
  v24 = *a2;
  v17 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>((const void **)&v24);
  FileTime = (FILETIME)v17;
  *(_QWORD *)&SystemTime.wYear = 0LL;
  *(_QWORD *)&SystemTime.wHour = 0LL;
  if ( !FileTimeToSystemTime(&FileTime, &SystemTime) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x108,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\TimeUtils.h",
      v3);
    __debugbreak();
  }
  std::wstring::wstring((__int64)pszDest, 0x18uLL, 0LL);
  v18 = 1;
  v4 = (wchar_t *)pszDest;
  if ( pszDest[3] >= 8uLL )
    v4 = (wchar_t *)*pszDest;
  v16 = v17 % 10000000 / 10000;
  wSecond = SystemTime.wSecond;
  wMinute = SystemTime.wMinute;
  wHour = SystemTime.wHour;
  wDay = SystemTime.wDay;
  wMonth = SystemTime.wMonth;
  wYear = SystemTime.wYear;
  v5 = StringCchPrintfExW(
         v4,
         pszDest[2] + 1LL,
         0LL,
         0LL,
         0x1000u,
         L"%04hu-%02hu-%02huT%02hu:%02hu:%02hu.%03huZ",
         wYear,
         wMonth,
         wDay,
         wHour,
         wMinute,
         wSecond,
         v16);
  if ( v5 < 0 )
  {
    if ( hProvider > 2u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
      {
        v27 = &v17;
        v28 = 8LL;
        p_SystemTime = &SystemTime;
        v30 = v6;
        p_wMonth = &SystemTime.wMonth;
        v32 = v6;
        p_wDay = &SystemTime.wDay;
        v34 = v6;
        p_wHour = &SystemTime.wHour;
        v36 = v6;
        p_wMinute = &SystemTime.wMinute;
        v38 = v6;
        p_wSecond = &SystemTime.wSecond;
        v40 = v6;
        v19 = v17 % 10000000 / 10000;
        v41 = &v19;
        v42 = 4LL;
        ThreadLocale = GetThreadLocale();
        p_ThreadLocale = &ThreadLocale;
        v44 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DA098, v7, v8, 0xBu, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      303LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\TimeUtils.h",
      (const char *)(unsigned int)v5);
    __debugbreak();
  }
  return pszDest;
}
