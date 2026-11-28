/*
 * XREFs of ?FileTimeToPrecise8601@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@Z @ 0x1802548B8
 * Callers:
 *     ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K3KAEBUFileInfoQueryState@123@@Z @ 0x180256258 (-WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWri_ea_180256258.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180041BBC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180045C44 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?StringCchPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WZZ @ 0x1800741A4 (-StringCchPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WZZ.c)
 */

// Hidden C++ exception states: #wind=1
wchar_t *__fastcall Microsoft::Diagnostics::Utils::Time::FileTimeToPrecise8601(wchar_t *a1, FILETIME a2)
{
  signed int dwLowDateTime; // ebx
  const char *v4; // r9
  wchar_t *v5; // rcx
  int v6; // ebx
  int v7; // edi
  int v8; // r9d
  int v9; // ebx
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  int v13; // [rsp+74h] [rbp-8Ch] BYREF
  LCID ThreadLocale; // [rsp+78h] [rbp-88h] BYREF
  FILETIME FileTime; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v16[3]; // [rsp+88h] [rbp-78h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+A0h] [rbp-60h] BYREF
  char pData[32]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD *v19; // [rsp+D0h] [rbp-30h]
  int v20; // [rsp+D8h] [rbp-28h]
  int v21; // [rsp+DCh] [rbp-24h]
  _SYSTEMTIME *p_SystemTime; // [rsp+E0h] [rbp-20h]
  int v23; // [rsp+E8h] [rbp-18h]
  int v24; // [rsp+ECh] [rbp-14h]
  WORD *p_wMonth; // [rsp+F0h] [rbp-10h]
  int v26; // [rsp+F8h] [rbp-8h]
  int v27; // [rsp+FCh] [rbp-4h]
  WORD *p_wDay; // [rsp+100h] [rbp+0h]
  int v29; // [rsp+108h] [rbp+8h]
  int v30; // [rsp+10Ch] [rbp+Ch]
  WORD *p_wHour; // [rsp+110h] [rbp+10h]
  int v32; // [rsp+118h] [rbp+18h]
  int v33; // [rsp+11Ch] [rbp+1Ch]
  WORD *p_wMinute; // [rsp+120h] [rbp+20h]
  int v35; // [rsp+128h] [rbp+28h]
  int v36; // [rsp+12Ch] [rbp+2Ch]
  WORD *p_wSecond; // [rsp+130h] [rbp+30h]
  int v38; // [rsp+138h] [rbp+38h]
  int v39; // [rsp+13Ch] [rbp+3Ch]
  int *v40; // [rsp+140h] [rbp+40h]
  int v41; // [rsp+148h] [rbp+48h]
  int v42; // [rsp+14Ch] [rbp+4Ch]
  LCID *p_ThreadLocale; // [rsp+150h] [rbp+50h]
  int v44; // [rsp+158h] [rbp+58h]
  int v45; // [rsp+15Ch] [rbp+5Ch]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v16[1] = -2LL;
  dwLowDateTime = a2.dwLowDateTime;
  v16[2] = a1;
  v16[0] = a2;
  FileTime = a2;
  *(_QWORD *)&SystemTime.wYear = 0LL;
  *(_QWORD *)&SystemTime.wHour = 0LL;
  if ( !FileTimeToSystemTime(&FileTime, &SystemTime) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xBB,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\TimeUtils.h",
      v4);
    __debugbreak();
  }
  std::wstring::wstring((__int64)a1, 0x1CuLL, 0LL);
  v5 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v5 = *(wchar_t **)a1;
  v6 = dwLowDateTime % 10000000;
  v7 = StringCchPrintfExW(
         v5,
         *((_QWORD *)a1 + 2) + 1LL,
         0LL,
         0LL,
         0x1000u,
         L"%04hu-%02hu-%02huT%02hu:%02hu:%02hu.%07huZ",
         SystemTime.wYear,
         SystemTime.wMonth,
         SystemTime.wDay,
         SystemTime.wHour,
         SystemTime.wMinute,
         SystemTime.wSecond,
         v6);
  if ( v7 < 0 )
  {
    if ( hProvider > 2u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
      {
        v19 = v16;
        v20 = 8;
        v21 = 0;
        p_SystemTime = &SystemTime;
        v23 = v8;
        v24 = 0;
        p_wMonth = &SystemTime.wMonth;
        v26 = v8;
        v27 = 0;
        p_wDay = &SystemTime.wDay;
        v29 = v8;
        v30 = 0;
        p_wHour = &SystemTime.wHour;
        v32 = v8;
        v33 = 0;
        p_wMinute = &SystemTime.wMinute;
        v35 = v8;
        v36 = 0;
        p_wSecond = &SystemTime.wSecond;
        v38 = v8;
        v39 = 0;
        v13 = v6;
        v40 = &v13;
        v9 = v8 + 2;
        v41 = v8 + 2;
        v42 = 0;
        ThreadLocale = GetThreadLocale();
        p_ThreadLocale = &ThreadLocale;
        v44 = v9;
        v45 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802EB843, v10, v11, 0xBu, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      226LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\TimeUtils.h",
      (const char *)(unsigned int)v7);
    __debugbreak();
  }
  return a1;
}
