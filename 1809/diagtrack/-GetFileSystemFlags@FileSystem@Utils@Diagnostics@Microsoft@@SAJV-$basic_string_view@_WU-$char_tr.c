/*
 * XREFs of ?GetFileSystemFlags@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180024260
 * Callers:
 *     ?IsPathSuitableForEscalationOutput@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002451C (-IsPathSuitableForEscalationOutput@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_v.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003AD4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x1800407D4 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@V-$basic_string_view@_WU.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180040824 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::GetFileSystemFlags(__int64 *a1, DWORD *a2)
{
  __int64 v4; // rax
  WCHAR *v5; // rdx
  BOOL VolumePathNameW; // ebx
  const char *v7; // r9
  unsigned int LastError; // edi
  __int64 v9; // rdx
  const WCHAR *v10; // rcx
  int v11; // ecx
  __int64 v12; // rax
  const WCHAR *v13; // rdx
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  _QWORD v17[3]; // [rsp+50h] [rbp-B8h] BYREF
  LPWSTR lpszVolumePathName[3]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 v19; // [rsp+80h] [rbp-88h]
  _BYTE v20[32]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v21[32]; // [rsp+A8h] [rbp-60h] BYREF
  _DWORD *v22; // [rsp+C8h] [rbp-40h]
  __int64 v23; // [rsp+D0h] [rbp-38h]
  __int64 v24; // [rsp+D8h] [rbp-30h]
  _DWORD v25[2]; // [rsp+E0h] [rbp-28h] BYREF
  _BYTE v26[16]; // [rsp+E8h] [rbp-20h] BYREF
  DWORD *v27; // [rsp+F8h] [rbp-10h]
  __int64 v28; // [rsp+100h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  std::wstring::wstring(lpszVolumePathName, 260LL, 0LL);
  *(_OWORD *)&v17[1] = *(_OWORD *)a1;
  v4 = std::wstring::wstring(v20, &v17[1]);
  v5 = (WCHAR *)lpszVolumePathName;
  if ( v19 >= 8 )
    v5 = lpszVolumePathName[0];
  if ( *(_QWORD *)(v4 + 24) >= 8uLL )
    v4 = *(_QWORD *)v4;
  VolumePathNameW = GetVolumePathNameW((LPCWSTR)v4, v5, 0x104u);
  std::wstring::~wstring((__int64)v20);
  LastError = 0;
  if ( !VolumePathNameW )
  {
    v9 = 1912LL;
LABEL_11:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v9,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                  v7);
    goto LABEL_17;
  }
  v10 = (const WCHAR *)lpszVolumePathName;
  if ( v19 >= 8 )
    v10 = lpszVolumePathName[0];
  if ( !GetVolumeInformationW(v10, 0LL, 0, 0LL, 0LL, a2, 0LL, 0) )
  {
    v9 = 1922LL;
    goto LABEL_11;
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20004uLL) )
  {
    v11 = *((_DWORD *)a1 + 2);
    v12 = *a1;
    v22 = v25;
    v23 = 2LL;
    v24 = v12;
    v25[0] = 2 * v11;
    v25[1] = 0;
    v13 = (const WCHAR *)lpszVolumePathName;
    if ( v19 >= 8 )
      v13 = lpszVolumePathName[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, v13);
    v27 = a2;
    v28 = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B4844, v14, v15, 6u, (EVENT_DATA_DESCRIPTOR *)v21);
  }
LABEL_17:
  std::wstring::~wstring((__int64)lpszVolumePathName);
  return LastError;
}
