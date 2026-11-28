/*
 * XREFs of _lambda_b0325100062aaf3df55731cfa2a27730_::operator() @ 0x1800151E4
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008E598 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012804 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0PEBU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x180015CF0 (-CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x1800407D4 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@V-$basic_string_view@_WU.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180040C40 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180040E68 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180091F88 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_b0325100062aaf3df55731cfa2a27730_::operator()(
        __int64 a1,
        __int128 *a2,
        __int128 *a3,
        char a4)
{
  const WCHAR *v6; // rcx
  const WCHAR *v7; // rdx
  const WCHAR *v8; // rdx
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  const WCHAR *v11; // rdx
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  const WCHAR *v14; // rdx
  const WCHAR *v15; // rdx
  LPCGUID v16; // r8
  LPCGUID v17; // r9
  int v18; // eax
  __int128 v20; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v22; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+78h] [rbp-90h]
  __int64 v24; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v25[16]; // [rsp+90h] [rbp-78h] BYREF
  LPCWSTR lpFileName[3]; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int64 v27; // [rsp+B8h] [rbp-50h]
  LPCWSTR pwsz[3]; // [rsp+C0h] [rbp-48h] BYREF
  unsigned __int64 v29; // [rsp+D8h] [rbp-30h]
  _WORD v30[8]; // [rsp+E0h] [rbp-28h] BYREF
  __m128i si128; // [rsp+F0h] [rbp-18h]
  _BYTE pData[32]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v33[16]; // [rsp+128h] [rbp+20h] BYREF
  _BYTE v34[16]; // [rsp+138h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+170h] [rbp+68h]

  v23 = -2LL;
  v20 = *a2;
  std::wstring::wstring(pwsz, &v20);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)pwsz, 1);
  v20 = *a3;
  std::wstring::wstring(lpFileName, &v20);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpFileName, 1);
  v6 = (const WCHAR *)lpFileName;
  if ( v27 >= 8 )
    v6 = lpFileName[0];
  if ( GetFileAttributesW(v6) != -1 )
  {
    if ( a4 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
      {
        v7 = (const WCHAR *)pwsz;
        if ( v29 >= 8 )
          v7 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v33, v7);
        v8 = (const WCHAR *)lpFileName;
        if ( v27 >= 8 )
          v8 = lpFileName[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v34, v8);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802ACBF1, v9, v10, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      goto LABEL_28;
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
    {
      v11 = (const WCHAR *)lpFileName;
      if ( v27 >= 8 )
        v11 = lpFileName[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v33, v11);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802ACBA1, v12, v13, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v20 = *(_OWORD *)std::wstring::operator std::wstring_view(lpFileName, &v22);
    Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v20);
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
  {
    v14 = (const WCHAR *)pwsz;
    if ( v29 >= 8 )
      v14 = pwsz[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v33, v14);
    v15 = (const WCHAR *)lpFileName;
    if ( v27 >= 8 )
      v15 = lpFileName[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v34, v15);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802ACAF1, v16, v17, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v30[0] = 0;
  v21 = -1LL;
  v20 = *(_OWORD *)std::wstring::operator std::wstring_view(lpFileName, &v24);
  v22 = *(_OWORD *)std::wstring::operator std::wstring_view(pwsz, v25);
  v18 = Microsoft::Diagnostics::Utils::FileSystem::CopyDirectory(&v22, &v20, 0LL, v30, &v21, 0, 3, 0LL);
  if ( v18 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      341LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v18);
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v21);
  std::wstring::~wstring((__int64)v30);
LABEL_28:
  std::wstring::~wstring((__int64)lpFileName);
  return std::wstring::~wstring((__int64)pwsz);
}
