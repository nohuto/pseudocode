/*
 * XREFs of ?FileTimeToMillisecond8601@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800B620C
 * Callers:
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x1800B4B04 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@U2@U2@U2@U2@U2@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@44444AEBU?$_tlgWrapperByVal@$03@@5@Z @ 0x18000590C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$01@@U2@U2@U2@U2@U2@U-$_tlgWrapperByVal@$0.c)
 *     ??$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180088E84 (--$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B2B94 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?StringCchPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WZZ @ 0x1800B442C (-StringCchPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WZZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x1800B8720 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Time::FileTimeToMillisecond8601(__int64 a1, _OWORD *a2)
{
  __int64 v3; // rbx
  const char *v4; // r9
  wchar_t *v5; // rcx
  int v6; // edi
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int wYear; // [rsp+30h] [rbp-49h]
  int wMonth; // [rsp+38h] [rbp-41h]
  int wDay; // [rsp+40h] [rbp-39h]
  int wHour; // [rsp+48h] [rbp-31h]
  int wMinute; // [rsp+50h] [rbp-29h]
  int wSecond; // [rsp+58h] [rbp-21h]
  int v17; // [rsp+60h] [rbp-19h]
  WORD v18; // [rsp+70h] [rbp-9h] BYREF
  WORD v19; // [rsp+72h] [rbp-7h] BYREF
  WORD v20; // [rsp+74h] [rbp-5h] BYREF
  WORD v21; // [rsp+76h] [rbp-3h] BYREF
  WORD v22; // [rsp+78h] [rbp-1h] BYREF
  WORD v23; // [rsp+7Ah] [rbp+1h] BYREF
  int v24; // [rsp+7Ch] [rbp+3h]
  LCID ThreadLocale; // [rsp+80h] [rbp+7h] BYREF
  int v26; // [rsp+84h] [rbp+Bh] BYREF
  FILETIME FileTime; // [rsp+88h] [rbp+Fh] BYREF
  int v28[4]; // [rsp+90h] [rbp+17h] BYREF
  __int64 v29; // [rsp+A0h] [rbp+27h]
  _SYSTEMTIME SystemTime; // [rsp+A8h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v29 = a1;
  v24 = 0;
  *(_OWORD *)v28 = *a2;
  v3 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>();
  FileTime = (FILETIME)v3;
  SystemTime = 0LL;
  if ( !FileTimeToSystemTime(&FileTime, &SystemTime) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x108,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\TimeUtils.h",
      v4);
    __debugbreak();
  }
  std::wstring::wstring(a1, 24LL, 0LL);
  v24 = 1;
  v5 = (wchar_t *)a1;
  if ( *(_QWORD *)(a1 + 24) >= 8uLL )
    v5 = *(wchar_t **)a1;
  v17 = v3 % 10000000 / 10000;
  wSecond = SystemTime.wSecond;
  wMinute = SystemTime.wMinute;
  wHour = SystemTime.wHour;
  wDay = SystemTime.wDay;
  wMonth = SystemTime.wMonth;
  wYear = SystemTime.wYear;
  v6 = StringCchPrintfExW(
         v5,
         *(_QWORD *)(a1 + 16) + 1LL,
         0LL,
         0LL,
         0x1000u,
         (wchar_t *)L"%04hu-%02hu-%02huT%02hu:%02hu:%02hu.%03huZ",
         wYear,
         wMonth,
         wDay,
         wHour,
         wMinute,
         wSecond,
         v17);
  if ( v6 < 0 )
  {
    if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 0x20000LL) )
    {
      ThreadLocale = GetThreadLocale();
      v26 = v3 % 10000000 / 10000;
      v18 = SystemTime.wSecond;
      v19 = SystemTime.wMinute;
      v20 = SystemTime.wHour;
      v21 = SystemTime.wDay;
      v22 = SystemTime.wMonth;
      v23 = SystemTime.wYear;
      *(_QWORD *)v28 = v3;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v8,
        byte_18031FAC7,
        v9,
        v10,
        (__int64)v28,
        (__int64)&v23,
        (__int64)&v22,
        (__int64)&v21,
        (__int64)&v20,
        (__int64)&v19,
        (__int64)&v18,
        (__int64)&v26,
        (__int64)&ThreadLocale);
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x12F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\TimeUtils.h",
      (const char *)(unsigned int)v6);
    JUMPOUT(0x1800B647ALL);
  }
  return a1;
}
