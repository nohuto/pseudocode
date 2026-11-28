/*
 * XREFs of ?GetFileSystemFlags@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18001C910
 * Callers:
 *     ?IsPathSuitableForEscalationOutput@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18001CC64 (-IsPathSuitableForEscalationOutput@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_v.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800033F0 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003DF8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180037854 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     _TlgCreateWsz @ 0x18003C7B8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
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
  LPWSTR lpszVolumePathName[3]; // [rsp+50h] [rbp-71h] BYREF
  unsigned __int64 v18; // [rsp+68h] [rbp-59h]
  _BYTE v19[40]; // [rsp+70h] [rbp-51h] BYREF
  _BYTE v20[32]; // [rsp+98h] [rbp-29h] BYREF
  _DWORD *v21; // [rsp+B8h] [rbp-9h]
  __int64 v22; // [rsp+C0h] [rbp-1h]
  __int64 v23; // [rsp+C8h] [rbp+7h]
  _DWORD v24[2]; // [rsp+D0h] [rbp+Fh] BYREF
  _BYTE v25[16]; // [rsp+D8h] [rbp+17h] BYREF
  DWORD *v26; // [rsp+E8h] [rbp+27h]
  __int64 v27; // [rsp+F0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  std::wstring::wstring(lpszVolumePathName, 260LL, 0LL);
  v4 = std::wstring::wstring(v19, a1);
  v5 = (WCHAR *)lpszVolumePathName;
  if ( v18 >= 8 )
    v5 = lpszVolumePathName[0];
  if ( *(_QWORD *)(v4 + 24) >= 8uLL )
    v4 = *(_QWORD *)v4;
  VolumePathNameW = GetVolumePathNameW((LPCWSTR)v4, v5, 0x104u);
  std::wstring::~wstring((__int64)v19);
  LastError = 0;
  if ( !VolumePathNameW )
  {
    v9 = 1852LL;
LABEL_11:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v9,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                  v7);
    goto LABEL_17;
  }
  v10 = (const WCHAR *)lpszVolumePathName;
  if ( v18 >= 8 )
    v10 = lpszVolumePathName[0];
  if ( !GetVolumeInformationW(v10, 0LL, 0, 0LL, 0LL, a2, 0LL, 0) )
  {
    v9 = 1862LL;
    goto LABEL_11;
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20004uLL) )
  {
    v11 = *((_DWORD *)a1 + 2);
    v12 = *a1;
    v21 = v24;
    v22 = 2LL;
    v23 = v12;
    v24[0] = 2 * v11;
    v24[1] = 0;
    v13 = (const WCHAR *)lpszVolumePathName;
    if ( v18 >= 8 )
      v13 = lpszVolumePathName[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v13);
    v26 = a2;
    v27 = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DCAE2, v14, v15, 6u, (EVENT_DATA_DESCRIPTOR *)v20);
  }
LABEL_17:
  std::wstring::~wstring((__int64)lpszVolumePathName);
  return LastError;
}
