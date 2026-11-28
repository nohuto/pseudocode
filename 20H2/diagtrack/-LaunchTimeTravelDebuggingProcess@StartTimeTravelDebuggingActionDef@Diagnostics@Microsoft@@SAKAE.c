/*
 * XREFs of ?LaunchTimeTravelDebuggingProcess@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@SAKAEAVEscalationWorkItemState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180279504
 * Callers:
 *     ?Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180278930 (-Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-.c)
 *     ?Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18027A540 (-Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180002C98 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180028CF8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18002A1E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002A950 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18003121C (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x180031294 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180031E50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004E92C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18005CE0C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800957E0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800AF518 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800B89F0 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     memset_0 @ 0x180155CB8 (memset_0.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::LaunchTimeTravelDebuggingProcess(
        __int64 a1,
        __m128i *a2)
{
  WCHAR *v4; // rcx
  UINT SystemDirectoryW; // eax
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned __int64 v8; // rdx
  LPWSTR *v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r8
  const char *v13; // r9
  __int128 *v14; // rax
  unsigned __int64 *appended; // rax
  unsigned __int64 *v16; // rax
  __int64 v17; // r8
  const char *v18; // r9
  __int64 v19; // r8
  __int64 v20; // r9
  LPWSTR *v21; // rax
  WCHAR *v22; // rdx
  const char *v23; // r9
  HANDLE hProcess; // rbx
  const char *v25; // r9
  unsigned __int64 *v26; // rax
  __int64 v27; // r8
  unsigned __int64 *v28; // rax
  DWORD v29; // ebx
  DWORD ExitCode[4]; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v32; // [rsp+60h] [rbp-A0h] BYREF
  __int64 hThread; // [rsp+70h] [rbp-90h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+78h] [rbp-88h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+90h] [rbp-70h] BYREF
  LPWSTR lpBuffer[2]; // [rsp+100h] [rbp+0h] BYREF
  UINT uSize[4]; // [rsp+110h] [rbp+10h]
  LPWSTR lpCommandLine[2]; // [rsp+120h] [rbp+20h] BYREF
  __m128i v39; // [rsp+130h] [rbp+30h]
  __int128 v40; // [rsp+140h] [rbp+40h] BYREF
  __int128 v41; // [rsp+150h] [rbp+50h]
  __int128 Src; // [rsp+160h] [rbp+60h] BYREF
  __m128i si128; // [rsp+170h] [rbp+70h]
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  std::wstring::wstring(lpBuffer, 0x104uLL, 0);
  v4 = (WCHAR *)lpBuffer;
  if ( *(_QWORD *)&uSize[2] >= 8uLL )
    v4 = lpBuffer[0];
  SystemDirectoryW = GetSystemDirectoryW(v4, uSize[0]);
  if ( !SystemDirectoryW )
    goto LABEL_22;
  v8 = SystemDirectoryW;
  if ( (unsigned __int64)SystemDirectoryW >= *(_QWORD *)uSize )
    goto LABEL_22;
  v9 = lpBuffer;
  if ( *(_QWORD *)&uSize[2] >= 8uLL )
    v9 = (LPWSTR *)lpBuffer[0];
  if ( !*(_WORD *)v9 )
  {
LABEL_22:
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0xB5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttimetraveldebuggingaction.cpp",
      (const char *)0xA1);
    JUMPOUT(0x18027984CLL);
  }
  std::wstring::resize((char *)lpBuffer, v8, v6, v7);
  v40 = *(_OWORD *)lpBuffer;
  v41 = *(_OWORD *)uSize;
  *(_QWORD *)uSize = 0LL;
  *(_QWORD *)&uSize[2] = 7LL;
  LOWORD(lpBuffer[0]) = 0;
  v32.m128i_i64[0] = (__int64)L"TTTracer.exe";
  v32.m128i_i64[1] = 12LL;
  Microsoft::Diagnostics::Utils::String::AppendPath(&v40, &v32, v10, v11);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v40, 1);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v14 = &v40;
  if ( *((_QWORD *)&v41 + 1) >= 8uLL )
    v14 = (__int128 *)v40;
  v32.m128i_i64[0] = (__int64)v14;
  v32.m128i_i64[1] = v41;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&Src, &v32, v12, v13);
  v16 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L" ");
  v32 = *a2;
  Microsoft::Diagnostics::WideStringStream::AppendString(v16, &v32, v17, v18);
  *(_OWORD *)lpCommandLine = Src;
  v39 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 262148LL) )
  {
    v21 = lpCommandLine;
    if ( v39.m128i_i64[1] >= 8uLL )
      v21 = (LPWSTR *)lpCommandLine[0];
    hThread = (__int64)v21;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
      (int)&CallbackContext,
      (int)&dword_180335C8A,
      v19,
      v20,
      (const wchar_t **)&hThread);
  }
  memset_0(&StartupInfo, 0, sizeof(StartupInfo));
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  v22 = (WCHAR *)lpCommandLine;
  if ( v39.m128i_i64[1] >= 8uLL )
    v22 = lpCommandLine[0];
  if ( !CreateProcessW(0LL, v22, 0LL, 0LL, 0, 0x20u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xD4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttimetraveldebuggingaction.cpp",
      v23);
    __debugbreak();
  }
  hProcess = ProcessInformation.hProcess;
  v32.m128i_i64[0] = (__int64)ProcessInformation.hProcess;
  hThread = (__int64)ProcessInformation.hThread;
  Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(ProcessInformation.hProcess, 0xFFFFFFFF);
  ExitCode[0] = 0;
  if ( !GetExitCodeProcess(hProcess, ExitCode) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xDD,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttimetraveldebuggingaction.cpp",
      v25);
    __debugbreak();
  }
  v26 = Microsoft::Diagnostics::WideStringStream::operator<<(
          (unsigned __int64 *)(a1 + 152),
          L"Process attach exit Code: ");
  v28 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v26, ExitCode[0], v27);
  Microsoft::Diagnostics::WideStringStream::operator<<(v28, L"\r\n");
  v29 = ExitCode[0];
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&hThread);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v32);
  std::wstring::_Tidy_deallocate((char **)lpCommandLine);
  std::wstring::_Tidy_deallocate((char **)&Src);
  std::wstring::_Tidy_deallocate((char **)&v40);
  std::wstring::_Tidy_deallocate((char **)lpBuffer);
  return v29;
}
