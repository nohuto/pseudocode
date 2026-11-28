/*
 * XREFs of ?LaunchTimeTravelDebuggingProcess@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@SAKAEAVWideStringStream@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802343AC
 * Callers:
 *     ?Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180233530 (-Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-.c)
 *     ?Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180235510 (-Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012804 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180040824 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180044E54 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180044F64 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800452F0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18005278C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800C7694 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::LaunchTimeTravelDebuggingProcess(
        void *a1,
        __m128i *a2)
{
  WCHAR *v4; // rcx
  UINT SystemDirectoryW; // eax
  __int64 v6; // rcx
  LPWSTR *v7; // rax
  LPWSTR *v8; // rax
  __int64 v9; // r8
  const char *v10; // r9
  __m128i v11; // xmm6
  __int128 *v12; // rax
  _QWORD *appended; // rax
  _QWORD *v14; // rax
  __int64 v15; // r8
  const char *v16; // r9
  const WCHAR *v17; // rdx
  LPCGUID v18; // r8
  LPCGUID v19; // r9
  WCHAR *v20; // rdx
  const char *v21; // r9
  char *hProcess; // rbx
  char *hThread; // rdi
  const char *v24; // r9
  _QWORD *v25; // rax
  _QWORD *v26; // rax
  DWORD v27; // esi
  DWORD ExitCode; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v30; // [rsp+68h] [rbp-A0h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+78h] [rbp-90h] BYREF
  __int64 v32; // [rsp+90h] [rbp-78h]
  HANDLE v33; // [rsp+98h] [rbp-70h]
  _STARTUPINFOW StartupInfo; // [rsp+A8h] [rbp-60h] BYREF
  LPWSTR lpBuffer[2]; // [rsp+118h] [rbp+10h] BYREF
  UINT uSize[4]; // [rsp+128h] [rbp+20h]
  LPCWSTR pwsz[2]; // [rsp+138h] [rbp+30h] BYREF
  __m128i v38; // [rsp+148h] [rbp+40h]
  __int128 v39; // [rsp+158h] [rbp+50h] BYREF
  __int128 v40; // [rsp+168h] [rbp+60h]
  __int128 Src; // [rsp+178h] [rbp+70h] BYREF
  __m128i si128; // [rsp+188h] [rbp+80h]
  _BYTE pData[32]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v44[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v32 = -2LL;
  std::wstring::wstring((__int64)lpBuffer, 0x104uLL, 0LL);
  v4 = (WCHAR *)lpBuffer;
  if ( *(_QWORD *)&uSize[2] >= 8uLL )
    v4 = lpBuffer[0];
  SystemDirectoryW = GetSystemDirectoryW(v4, uSize[0]);
  if ( !SystemDirectoryW )
    goto LABEL_28;
  v6 = SystemDirectoryW;
  if ( (unsigned __int64)SystemDirectoryW >= *(_QWORD *)uSize )
    goto LABEL_28;
  v7 = lpBuffer;
  if ( *(_QWORD *)&uSize[2] >= 8uLL )
    v7 = (LPWSTR *)lpBuffer[0];
  if ( !*(_WORD *)v7 )
  {
LABEL_28:
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      184LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttimetraveldebuggingaction.cpp",
      (const char *)0xA1);
    __debugbreak();
  }
  *(_QWORD *)uSize = v6;
  v8 = lpBuffer;
  if ( *(_QWORD *)&uSize[2] >= 8uLL )
    v8 = (LPWSTR *)lpBuffer[0];
  *((_WORD *)v8 + v6) = 0;
  v39 = *(_OWORD *)lpBuffer;
  v40 = *(_OWORD *)uSize;
  *(_QWORD *)uSize = 0LL;
  *(_QWORD *)&uSize[2] = 7LL;
  LOWORD(lpBuffer[0]) = 0;
  v30.m128i_i64[0] = (__int64)L"TTTracer.exe";
  v30.m128i_i64[1] = 12LL;
  Microsoft::Diagnostics::Utils::String::AppendPath(&v39, &v30);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v39, 1);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v11 = *a2;
  v12 = &v39;
  if ( *((_QWORD *)&v40 + 1) >= 8uLL )
    v12 = (__int128 *)v39;
  v30.m128i_i64[0] = (__int64)v12;
  v30.m128i_i64[1] = v40;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(&Src, (__int64)&v30, v9, v10);
  v14 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L" ");
  v30 = v11;
  Microsoft::Diagnostics::WideStringStream::AppendString(v14, (__int64)&v30, v15, v16);
  *(_OWORD *)pwsz = Src;
  v38 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40004uLL) )
  {
    v17 = (const WCHAR *)pwsz;
    if ( v38.m128i_i64[1] >= 8uLL )
      v17 = pwsz[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v44, v17);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802BC787, v18, v19, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  memset_0(&StartupInfo, 0, sizeof(StartupInfo));
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  v20 = (WCHAR *)pwsz;
  if ( v38.m128i_i64[1] >= 8uLL )
    v20 = (WCHAR *)pwsz[0];
  if ( !CreateProcessW(0LL, v20, 0LL, 0LL, 0, 0x20u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xD7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttimetraveldebuggingaction.cpp",
      v21);
    __debugbreak();
  }
  hProcess = (char *)ProcessInformation.hProcess;
  v33 = ProcessInformation.hProcess;
  hThread = (char *)ProcessInformation.hThread;
  v30.m128i_i64[0] = (__int64)ProcessInformation.hThread;
  Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(ProcessInformation.hProcess, 0xFFFFFFFF);
  ExitCode = 0;
  if ( !GetExitCodeProcess(hProcess, &ExitCode) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xE0,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttimetraveldebuggingaction.cpp",
      v24);
    __debugbreak();
  }
  v25 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(a1, (__int64)L"Process attach exit Code: ");
  v26 = Microsoft::Diagnostics::WideStringStream::operator<<(v25, ExitCode);
  Microsoft::Diagnostics::WideStringStream::operator<<(v26, (__int64)L"\r\n");
  v27 = ExitCode;
  if ( (unsigned __int64)(hThread - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(hThread);
  if ( (unsigned __int64)(hProcess - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(hProcess);
  std::wstring::_Tidy_deallocate((__int64)pwsz);
  std::wstring::_Tidy_deallocate((__int64)&Src);
  std::wstring::_Tidy_deallocate((__int64)&v39);
  std::wstring::_Tidy_deallocate((__int64)lpBuffer);
  return v27;
}
