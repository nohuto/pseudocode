/*
 * XREFs of ?GetDriveTypeForPath@FileSystem@Utils@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800240C4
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
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::GetDriveTypeForPath(__int128 *a1)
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
  unsigned int v14; // [rsp+38h] [rbp-79h] BYREF
  __int64 v15; // [rsp+40h] [rbp-71h]
  __int128 v16; // [rsp+48h] [rbp-69h] BYREF
  LPWSTR lpszVolumePathName[3]; // [rsp+58h] [rbp-59h] BYREF
  unsigned __int64 v18; // [rsp+70h] [rbp-41h]
  _BYTE v19[32]; // [rsp+78h] [rbp-39h] BYREF
  _BYTE pData[32]; // [rsp+98h] [rbp-19h] BYREF
  _DWORD *v21; // [rsp+B8h] [rbp+7h]
  int v22; // [rsp+C0h] [rbp+Fh]
  int v23; // [rsp+C4h] [rbp+13h]
  __int64 v24; // [rsp+C8h] [rbp+17h]
  _DWORD v25[2]; // [rsp+D0h] [rbp+1Fh] BYREF
  _BYTE v26[16]; // [rsp+D8h] [rbp+27h] BYREF
  unsigned int *v27; // [rsp+E8h] [rbp+37h]
  int v28; // [rsp+F0h] [rbp+3Fh]
  int v29; // [rsp+F4h] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v15 = -2LL;
  std::wstring::wstring(lpszVolumePathName, 260LL, 0LL);
  v16 = *a1;
  v2 = std::wstring::wstring(v19, &v16);
  v3 = (WCHAR *)lpszVolumePathName;
  if ( v18 >= 8 )
    v3 = lpszVolumePathName[0];
  if ( *(_QWORD *)(v2 + 24) >= 8uLL )
    v2 = *(_QWORD *)v2;
  VolumePathNameW = GetVolumePathNameW((LPCWSTR)v2, v3, 0x104u);
  std::wstring::~wstring((__int64)v19);
  if ( VolumePathNameW )
  {
    v7 = (const WCHAR *)lpszVolumePathName;
    if ( v18 >= 8 )
      v7 = lpszVolumePathName[0];
    DriveTypeW = GetDriveTypeW(v7);
    v14 = DriveTypeW;
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20004uLL) )
    {
      v8 = *((_DWORD *)a1 + 2);
      v9 = *(_QWORD *)a1;
      v21 = v25;
      v22 = 2;
      v23 = 0;
      v24 = v9;
      v25[0] = 2 * v8;
      v25[1] = 0;
      v10 = (const WCHAR *)lpszVolumePathName;
      if ( v18 >= 8 )
        v10 = lpszVolumePathName[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, v10);
      v27 = &v14;
      v28 = 4;
      v29 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B48F1, v11, v12, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      DriveTypeW = v14;
    }
  }
  else
  {
    DriveTypeW = wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   (void *)0x79C,
                   (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                   v5);
  }
  std::wstring::~wstring((__int64)lpszVolumePathName);
  return DriveTypeW;
}
