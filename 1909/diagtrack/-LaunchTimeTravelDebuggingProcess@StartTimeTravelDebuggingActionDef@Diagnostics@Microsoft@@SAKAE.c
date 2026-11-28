/*
 * XREFs of ?LaunchTimeTravelDebuggingProcess@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@SAKAEAVEscalationWorkItemState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180258B10
 * Callers:
 *     ?Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180257D80 (-Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-.c)
 *     ?Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180259D10 (-Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012F04 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180041BBC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800458D8 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180045C44 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C4A8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18004C7C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004CB38 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180077348 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800BB508 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::LaunchTimeTravelDebuggingProcess(
        __int64 a1,
        __int128 *a2)
{
  WCHAR *v4; // rcx
  UINT SystemDirectoryW; // eax
  __int64 v6; // rcx
  LPWSTR *v7; // rax
  LPWSTR *v8; // rax
  __int64 v9; // r8
  const char *v10; // r9
  __int128 *v11; // rax
  _QWORD *appended; // rax
  _QWORD *v13; // rax
  __int64 v14; // r8
  const char *v15; // r9
  const WCHAR *v16; // rdx
  LPCGUID v17; // r8
  LPCGUID v18; // r9
  WCHAR *v19; // rdx
  const char *v20; // r9
  char *hProcess; // rbx
  char *hThread; // rdi
  const char *v23; // r9
  _WORD *v24; // rax
  _WORD *v25; // rax
  DWORD v26; // esi
  DWORD ExitCode; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v29; // [rsp+68h] [rbp-A0h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+78h] [rbp-90h] BYREF
  __int64 v31; // [rsp+90h] [rbp-78h]
  HANDLE v32; // [rsp+98h] [rbp-70h]
  _STARTUPINFOW StartupInfo; // [rsp+A8h] [rbp-60h] BYREF
  LPWSTR lpBuffer[2]; // [rsp+118h] [rbp+10h] BYREF
  UINT uSize[4]; // [rsp+128h] [rbp+20h]
  LPCWSTR pwsz[2]; // [rsp+138h] [rbp+30h] BYREF
  __m128i v37; // [rsp+148h] [rbp+40h]
  __int128 v38; // [rsp+158h] [rbp+50h] BYREF
  __int128 v39; // [rsp+168h] [rbp+60h]
  __int128 Src; // [rsp+178h] [rbp+70h] BYREF
  __m128i si128; // [rsp+188h] [rbp+80h]
  _BYTE pData[32]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v43[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  v31 = -2LL;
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
      181LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttimetraveldebuggingaction.cpp",
      (const char *)0xA1);
    __debugbreak();
  }
  v8 = lpBuffer;
  if ( *(_QWORD *)&uSize[2] >= 8uLL )
    v8 = (LPWSTR *)lpBuffer[0];
  *(_QWORD *)uSize = v6;
  *((_WORD *)v8 + v6) = 0;
  v38 = *(_OWORD *)lpBuffer;
  v39 = *(_OWORD *)uSize;
  *(_QWORD *)uSize = 0LL;
  *(_QWORD *)&uSize[2] = 7LL;
  LOWORD(lpBuffer[0]) = 0;
  *(_QWORD *)&v29 = L"TTTracer.exe";
  *((_QWORD *)&v29 + 1) = 12LL;
  Microsoft::Diagnostics::Utils::String::AppendPath(&v38, (__int64)&v29);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v38, 1);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v11 = &v38;
  if ( *((_QWORD *)&v39 + 1) >= 8uLL )
    v11 = (__int128 *)v38;
  *(_QWORD *)&v29 = v11;
  *((_QWORD *)&v29 + 1) = v39;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(&Src, (__int64)&v29, v9, v10);
  v13 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L" ");
  v29 = *a2;
  Microsoft::Diagnostics::WideStringStream::AppendString(v13, (__int64)&v29, v14, v15);
  *(_OWORD *)pwsz = Src;
  v37 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40004uLL) )
  {
    v16 = (const WCHAR *)pwsz;
    if ( v37.m128i_i64[1] >= 8uLL )
      v16 = pwsz[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v43, v16);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802EB983, v17, v18, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  memset_0(&StartupInfo, 0, sizeof(StartupInfo));
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  v19 = (WCHAR *)pwsz;
  if ( v37.m128i_i64[1] >= 8uLL )
    v19 = (WCHAR *)pwsz[0];
  if ( !CreateProcessW(0LL, v19, 0LL, 0LL, 0, 0x20u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xD4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttimetraveldebuggingaction.cpp",
      v20);
    __debugbreak();
  }
  hProcess = (char *)ProcessInformation.hProcess;
  v32 = ProcessInformation.hProcess;
  hThread = (char *)ProcessInformation.hThread;
  *(_QWORD *)&v29 = ProcessInformation.hThread;
  Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(ProcessInformation.hProcess, 0xFFFFFFFF);
  ExitCode = 0;
  if ( !GetExitCodeProcess(hProcess, &ExitCode) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xDD,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttimetraveldebuggingaction.cpp",
      v23);
    __debugbreak();
  }
  v24 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                   (void *)(a1 + 152),
                   (__int64)L"Process attach exit Code: ");
  v25 = Microsoft::Diagnostics::WideStringStream::operator<<(v24, ExitCode);
  Microsoft::Diagnostics::WideStringStream::operator<<(v25, (__int64)L"\r\n");
  v26 = ExitCode;
  if ( (unsigned __int64)(hThread - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(hThread);
  if ( (unsigned __int64)(hProcess - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(hProcess);
  std::wstring::_Tidy_deallocate((__int64)pwsz);
  std::wstring::_Tidy_deallocate((__int64)&Src);
  std::wstring::_Tidy_deallocate((__int64)&v38);
  std::wstring::_Tidy_deallocate((__int64)lpBuffer);
  return v26;
}
