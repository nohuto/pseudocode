/*
 * XREFs of ?GetDriveTypeForPath@FileSystem@Utils@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18001C780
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
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::GetDriveTypeForPath(__int64 *a1)
{
  __int64 v2; // rax
  WCHAR *v3; // rdx
  BOOL VolumePathNameW; // ebx
  const char *v5; // r9
  unsigned int DriveTypeW; // ebx
  const WCHAR *v7; // rcx
  int v8; // ecx
  __int64 v9; // rax
  const WCHAR *v10; // rdx
  LPCGUID v11; // r8
  LPCGUID v12; // r9
  unsigned int v14; // [rsp+38h] [rbp-69h] BYREF
  __int64 v15; // [rsp+40h] [rbp-61h]
  LPWSTR lpszVolumePathName[3]; // [rsp+48h] [rbp-59h] BYREF
  unsigned __int64 v17; // [rsp+60h] [rbp-41h]
  _BYTE v18[32]; // [rsp+68h] [rbp-39h] BYREF
  _BYTE pData[32]; // [rsp+88h] [rbp-19h] BYREF
  _DWORD *v20; // [rsp+A8h] [rbp+7h]
  int v21; // [rsp+B0h] [rbp+Fh]
  int v22; // [rsp+B4h] [rbp+13h]
  __int64 v23; // [rsp+B8h] [rbp+17h]
  _DWORD v24[2]; // [rsp+C0h] [rbp+1Fh] BYREF
  _BYTE v25[16]; // [rsp+C8h] [rbp+27h] BYREF
  unsigned int *v26; // [rsp+D8h] [rbp+37h]
  int v27; // [rsp+E0h] [rbp+3Fh]
  int v28; // [rsp+E4h] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v15 = -2LL;
  std::wstring::wstring(lpszVolumePathName, 260LL, 0LL);
  v2 = std::wstring::wstring(v18, a1);
  v3 = (WCHAR *)lpszVolumePathName;
  if ( v17 >= 8 )
    v3 = lpszVolumePathName[0];
  if ( *(_QWORD *)(v2 + 24) >= 8uLL )
    v2 = *(_QWORD *)v2;
  VolumePathNameW = GetVolumePathNameW((LPCWSTR)v2, v3, 0x104u);
  std::wstring::~wstring((__int64)v18);
  if ( VolumePathNameW )
  {
    v7 = (const WCHAR *)lpszVolumePathName;
    if ( v17 >= 8 )
      v7 = lpszVolumePathName[0];
    DriveTypeW = GetDriveTypeW(v7);
    v14 = DriveTypeW;
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20004uLL) )
    {
      v8 = *((_DWORD *)a1 + 2);
      v9 = *a1;
      v20 = v24;
      v21 = 2;
      v22 = 0;
      v23 = v9;
      v24[0] = 2 * v8;
      v24[1] = 0;
      v10 = (const WCHAR *)lpszVolumePathName;
      if ( v17 >= 8 )
        v10 = lpszVolumePathName[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v10);
      v26 = &v14;
      v27 = 4;
      v28 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DCB37, v11, v12, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      DriveTypeW = v14;
    }
  }
  else
  {
    DriveTypeW = wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   (void *)0x760,
                   (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                   v5);
  }
  std::wstring::~wstring((__int64)lpszVolumePathName);
  return DriveTypeW;
}
