/*
 * XREFs of _lambda_50407ea51ff764b965cb1853b56deaca_::operator() @ 0x18000E320
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180076380 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NPEAX@Z @ 0x18000D334 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x18000E960 (-CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV-$b.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18000F228 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ @ 0x18007258C (--B-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string_view@GU-$c.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801D3C9C (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall lambda_50407ea51ff764b965cb1853b56deaca_::operator()(__int64 a1, _WORD *a2, _WORD *a3, char a4)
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
  const WCHAR *v18; // rdx
  LPCWSTR *v19; // rcx
  int v20; // eax
  __int64 v21[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v22; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v23[16]; // [rsp+68h] [rbp-A0h] BYREF
  LPCWSTR lpFileName[3]; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 v25; // [rsp+90h] [rbp-78h]
  LPCWSTR pwsz[3]; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v27; // [rsp+B0h] [rbp-58h]
  unsigned __int64 v28[2]; // [rsp+B8h] [rbp-50h] BYREF
  __m128i si128; // [rsp+C8h] [rbp-40h]
  _BYTE pData[32]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v31[16]; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v32[16]; // [rsp+108h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  v21[1] = -2LL;
  std::wstring::wstring((char *)pwsz, a2);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)pwsz, 1);
  std::wstring::wstring((char *)lpFileName, a3);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpFileName, 1);
  v6 = (const WCHAR *)lpFileName;
  if ( v25 >= 8 )
    v6 = lpFileName[0];
  if ( GetFileAttributesW(v6) != -1 )
  {
    if ( a4 )
    {
      if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x10) != 0 && (qword_1802D0108 & 0x10) == qword_1802D0108 )
      {
        v7 = (const WCHAR *)pwsz;
        if ( v27 >= 8 )
          v7 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v31, v7);
        v8 = (const WCHAR *)lpFileName;
        if ( v25 >= 8 )
          v8 = lpFileName[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v32, v8);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022C0F2, v9, v10, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      goto LABEL_35;
    }
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x10) != 0 && (qword_1802D0108 & 0x10) == qword_1802D0108 )
    {
      v11 = (const WCHAR *)lpFileName;
      if ( v25 >= 8 )
        v11 = lpFileName[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v31, v11);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022C0A2, v12, v13, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v22 = *(_OWORD *)std::wstring::operator std::basic_string_view<unsigned short>(lpFileName, v23);
    Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v22);
  }
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x10) != 0 && (qword_1802D0108 & 0x10) == qword_1802D0108 )
  {
    v14 = (const WCHAR *)pwsz;
    if ( v27 >= 8 )
      v14 = pwsz[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v31, v14);
    v15 = (const WCHAR *)lpFileName;
    if ( v25 >= 8 )
      v15 = lpFileName[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v32, v15);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022C04B, v16, v17, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v28[0]) = 0;
  v21[0] = -1LL;
  v18 = (const WCHAR *)lpFileName;
  if ( v25 >= 8 )
    v18 = lpFileName[0];
  v19 = pwsz;
  if ( v27 >= 8 )
    v19 = (LPCWSTR *)pwsz[0];
  v20 = Microsoft::Diagnostics::Utils::FileSystem::CopyDirectory(v19, v18, 0LL, v28, (__int64)v21, 0, 3u, 0);
  if ( v20 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      296LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v20);
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(v21);
  std::wstring::~wstring(v28);
LABEL_35:
  std::wstring::~wstring((unsigned __int64 *)lpFileName);
  std::wstring::~wstring((unsigned __int64 *)pwsz);
}
