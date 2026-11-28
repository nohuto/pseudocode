/*
 * XREFs of ?DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KPEBG_K@Z @ 0x1800A8A28
 * Callers:
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKPEBGAEAVEscalationWorkItemState@IActionDef@23@AEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x180014BF4 (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKPEBGAEAVEscalationWorkItemStat.c)
 *     ?CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x180024FD0 (-CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800052B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NPEAX@Z @ 0x18000D334 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180037914 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800412A4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180041318 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??1AttributeListAndMemory@Os@Utils@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800A836C (--1AttributeListAndMemory@Os@Utils@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@@Z @ 0x1800A8710 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?BuildInheritHandleAttributeList@Os@Utils@Diagnostics@Microsoft@@CA?AUAttributeListAndMemory@1234@PEBQEAXK@Z @ 0x1800A88A0 (-BuildInheritHandleAttributeList@Os@Utils@Diagnostics@Microsoft@@CA-AUAttributeListAndMemory@123.c)
 *     ?LoadSystemLibrary@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z @ 0x1800A97E4 (-LoadSystemLibrary@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::DumpProcess(
        unsigned int a1,
        HANDLE *a2,
        unsigned int a3,
        const WCHAR *a4,
        DWORD a5)
{
  DWORD *v8; // rbx
  const char *v9; // r9
  unsigned int v10; // edi
  const char *v11; // r9
  __int64 result; // rax
  const char *v13; // r9
  unsigned int v14; // edi
  UINT SystemWow64Directory2W; // eax
  const char *v16; // r9
  unsigned int v17; // edi
  __int64 v18; // rdi
  const unsigned __int16 *v19; // rdx
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v21; // rax
  Microsoft::Diagnostics::WideStringStream *v22; // rax
  Microsoft::Diagnostics::WideStringStream *v23; // rax
  Microsoft::Diagnostics::WideStringStream *v24; // rax
  Microsoft::Diagnostics::WideStringStream *v25; // rax
  Microsoft::Diagnostics::WideStringStream *v26; // rax
  Microsoft::Diagnostics::WideStringStream *v27; // rax
  WCHAR *v28; // rdx
  const char *v29; // r9
  unsigned int v30; // edi
  char *hProcess; // rdi
  char *hThread; // rsi
  unsigned int LastError; // r14d
  const char *v34; // r9
  const char *v35; // r9
  HMODULE v36; // rdi
  unsigned int v37; // edi
  FARPROC ProcAddress; // rax
  const char *v39; // r9
  unsigned int v40; // esi
  const char *v41; // r9
  unsigned int v42; // esi
  USHORT pProcessMachine[2]; // [rsp+50h] [rbp-3A8h] BYREF
  DWORD ExitCode; // [rsp+54h] [rbp-3A4h] BYREF
  HMODULE hModule[2]; // [rsp+58h] [rbp-3A0h] BYREF
  __int64 (__fastcall *v46)(void *, struct _MINIDUMP_CALLBACK_INPUT *const, struct _MINIDUMP_CALLBACK_OUTPUT *); // [rsp+68h] [rbp-390h] BYREF
  DWORD *p_ExitCode; // [rsp+70h] [rbp-388h]
  _PROCESS_INFORMATION ProcessInformation; // [rsp+78h] [rbp-380h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+90h] [rbp-368h] BYREF
  __int64 v50; // [rsp+A8h] [rbp-350h]
  DWORD *v51; // [rsp+B0h] [rbp-348h]
  _STARTUPINFOW StartupInfo; // [rsp+C0h] [rbp-338h] BYREF
  HMODULE v53; // [rsp+128h] [rbp-2D0h]
  unsigned __int16 *v54[4]; // [rsp+130h] [rbp-2C8h] BYREF
  LPWSTR lpCommandLine[6]; // [rsp+150h] [rbp-2A8h] BYREF
  _QWORD v56[4]; // [rsp+180h] [rbp-278h] BYREF
  WCHAR Buffer[264]; // [rsp+1A0h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3F8h] [rbp+0h]

  v50 = -2LL;
  try
  {
    SecurityAttributes.nLength = 24;
    SecurityAttributes.lpSecurityDescriptor = 0LL;
    SecurityAttributes.bInheritHandle = 1;
    v8 = (DWORD *)CreateFileW(a4, 0x40000000u, 0, &SecurityAttributes, 2u, 0x80u, 0LL);
    v51 = v8;
    if ( (((unsigned __int64)v8 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      pProcessMachine[0] = 0;
      if ( IsWow64Process2(*a2, pProcessMachine, 0LL) )
      {
        if ( pProcessMachine[0] )
        {
          v46 = (__int64 (__fastcall *)(void *, struct _MINIDUMP_CALLBACK_INPUT *const, struct _MINIDUMP_CALLBACK_OUTPUT *))*a2;
          p_ExitCode = v8;
          Microsoft::Diagnostics::Utils::Os::BuildInheritHandleAttributeList((__int64)hModule, &v46);
          memset_0(Buffer, 0, 0x208uLL);
          SystemWow64Directory2W = GetSystemWow64Directory2W(Buffer, 0x104u, pProcessMachine[0]);
          if ( SystemWow64Directory2W )
          {
            if ( SystemWow64Directory2W < 0x104 )
            {
              if ( Buffer[0] )
              {
                std::wstring::wstring((char *)v54, Buffer);
                std::wstring::wstring((char *)v56, L"dtdump.exe");
                Microsoft::Diagnostics::Utils::String::AppendPath(v54, v56);
                std::wstring::_Tidy_deallocate((__int64)v56);
                Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v54, 1);
                Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)lpCommandLine);
                v18 = (__int64)*a2;
                v19 = (const unsigned __int16 *)v54;
                if ( v54[3] >= (unsigned __int16 *)8 )
                  v19 = v54[0];
                appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                             (Microsoft::Diagnostics::WideStringStream *)lpCommandLine,
                             v19,
                             (unsigned __int64)v54[2]);
                v21 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, L" -handle ", 9uLL);
                v22 = Microsoft::Diagnostics::WideStringStream::operator<<(v21, v18);
                v23 = Microsoft::Diagnostics::WideStringStream::AppendString(v22, L" -dumptype ", 0xBuLL);
                v24 = Microsoft::Diagnostics::WideStringStream::operator<<(v23, a3);
                v25 = Microsoft::Diagnostics::WideStringStream::AppendString(v24, L" -dumpfile ", 0xBuLL);
                v26 = Microsoft::Diagnostics::WideStringStream::operator<<(v25, (__int64)v8);
                v27 = Microsoft::Diagnostics::WideStringStream::AppendString(v26, L" -pid ", 6uLL);
                Microsoft::Diagnostics::WideStringStream::operator<<(v27, a1);
                memset(&ProcessInformation, 0, sizeof(ProcessInformation));
                memset_0(&StartupInfo, 0, 0x70uLL);
                StartupInfo.cb = 112;
                v53 = hModule[1];
                v28 = (WCHAR *)lpCommandLine;
                if ( lpCommandLine[3] >= (LPWSTR)8 )
                  v28 = lpCommandLine[0];
                if ( CreateProcessW(0LL, v28, 0LL, 0LL, 1, 0x8080000u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
                {
                  hProcess = (char *)ProcessInformation.hProcess;
                  hThread = (char *)ProcessInformation.hThread;
                  if ( Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(ProcessInformation.hProcess, a5) )
                  {
                    ExitCode = 0;
                    if ( GetExitCodeProcess(hProcess, &ExitCode) )
                    {
                      LastError = ExitCode;
                      if ( (ExitCode & 0x80000000) != 0 )
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0x424,
                          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                          (const char *)ExitCode);
                      if ( (unsigned __int64)(hThread - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
                        CloseHandle(hThread);
                      if ( (unsigned __int64)(hProcess - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
                        CloseHandle(hProcess);
                    }
                    else
                    {
                      LastError = wil::details::in1diag3::Return_GetLastError(
                                    retaddr,
                                    (void *)0x423,
                                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                                    v34);
                      if ( (unsigned __int64)(hThread - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
                        CloseHandle(hThread);
                      if ( (unsigned __int64)(hProcess - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
                        CloseHandle(hProcess);
                    }
                  }
                  else
                  {
                    LastError = wil::details::in1diag3::Return_Win32(
                                  retaddr,
                                  1054LL,
                                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                                  (const char *)0x5B4);
                    if ( (unsigned __int64)(hThread - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
                      CloseHandle(hThread);
                    if ( (unsigned __int64)(hProcess - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
                      CloseHandle(hProcess);
                  }
                  std::wstring::_Tidy_deallocate((__int64)lpCommandLine);
                  std::wstring::_Tidy_deallocate((__int64)v54);
                  Microsoft::Diagnostics::Utils::Os::AttributeListAndMemory::~AttributeListAndMemory((Microsoft::Diagnostics::Utils::Os::AttributeListAndMemory *)hModule);
                  CloseHandle(v8);
                  result = LastError;
                }
                else
                {
                  v30 = wil::details::in1diag3::Return_GetLastError(
                          retaddr,
                          (void *)0x413,
                          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                          v29);
                  std::wstring::_Tidy_deallocate((__int64)lpCommandLine);
                  std::wstring::_Tidy_deallocate((__int64)v54);
                  Microsoft::Diagnostics::Utils::Os::AttributeListAndMemory::~AttributeListAndMemory((Microsoft::Diagnostics::Utils::Os::AttributeListAndMemory *)hModule);
                  CloseHandle(v8);
                  result = v30;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x3F8,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                  (const char *)0x800700A1LL);
                Microsoft::Diagnostics::Utils::Os::AttributeListAndMemory::~AttributeListAndMemory((Microsoft::Diagnostics::Utils::Os::AttributeListAndMemory *)hModule);
                CloseHandle(v8);
                result = 2147942561LL;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x3F7,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                (const char *)0x8007007ALL);
              Microsoft::Diagnostics::Utils::Os::AttributeListAndMemory::~AttributeListAndMemory((Microsoft::Diagnostics::Utils::Os::AttributeListAndMemory *)hModule);
              CloseHandle(v8);
              result = 2147942522LL;
            }
          }
          else
          {
            v17 = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x3F6,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                    v16);
            Microsoft::Diagnostics::Utils::Os::AttributeListAndMemory::~AttributeListAndMemory((Microsoft::Diagnostics::Utils::Os::AttributeListAndMemory *)hModule);
            CloseHandle(v8);
            result = v17;
          }
        }
        else
        {
          Microsoft::Diagnostics::Utils::Os::LoadSystemLibrary(hModule);
          v36 = hModule[0];
          if ( hModule[0] )
          {
            ProcAddress = GetProcAddress(hModule[0], "MiniDumpWriteDump");
            if ( ProcAddress )
            {
              ExitCode = 0;
              v46 = Microsoft::Diagnostics::Utils::Os::MinidumpCallback;
              p_ExitCode = &ExitCode;
              if ( ((unsigned int (__fastcall *)(HANDLE, _QWORD, DWORD *, _QWORD, _QWORD, _QWORD, __int64 (__fastcall **)(void *, struct _MINIDUMP_CALLBACK_INPUT *const, struct _MINIDUMP_CALLBACK_OUTPUT *)))ProcAddress)(
                     *a2,
                     a1,
                     v8,
                     a3,
                     0LL,
                     0LL,
                     &v46) )
              {
                FreeLibrary(v36);
                CloseHandle(v8);
                result = 0LL;
              }
              else
              {
                v42 = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x445,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                        v41);
                FreeLibrary(v36);
                CloseHandle(v8);
                result = v42;
              }
            }
            else
            {
              v40 = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x430,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                      v39);
              FreeLibrary(v36);
              CloseHandle(v8);
              result = v40;
            }
          }
          else
          {
            v37 = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x429,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                    v35);
            CloseHandle(v8);
            result = v37;
          }
        }
      }
      else
      {
        v14 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x3E6,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                v13);
        CloseHandle(v8);
        result = v14;
      }
    }
    else
    {
      v10 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x3DD,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
              v9);
      if ( (unsigned __int64)v8 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v8);
      result = v10;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x44A,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                           v11);
  }
  return result;
}
