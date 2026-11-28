/*
 * XREFs of ?DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1800BB860
 * Callers:
 *     ?CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x180033D70 (-CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x1802760DC (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003FA8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012F04 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180041B78 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180041BBC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044320 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800458D8 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C4A8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18004C7C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18004C8A0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004CB38 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??$?0QEAX$01X@?$span@QEAX$0?0@gsl@@QEAA@AEBV?$span@QEAX$01@1@@Z @ 0x1800BACBC (--$-0QEAX$01X@-$span@QEAX$0-0@gsl@@QEAA@AEBV-$span@QEAX$01@1@@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800BB508 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?BuildInheritHandleAttributeList@Os@Utils@Diagnostics@Microsoft@@CA?AUAttributeListAndMemory@1234@V?$span@QEAX$0?0@gsl@@@Z @ 0x1800BB6D8 (-BuildInheritHandleAttributeList@Os@Utils@Diagnostics@Microsoft@@CA-AUAttributeListAndMemory@123.c)
 *     ?LoadSystemLibrary@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800BC644 (-LoadSystemLibrary@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::DumpProcess(
        unsigned int a1,
        HANDLE *a2,
        unsigned int a3,
        const void **a4,
        DWORD a5)
{
  __int64 v8; // rax
  char *v9; // rbx
  const char *v10; // r9
  unsigned int LastError; // edi
  const char *v12; // r9
  __int64 result; // rax
  const char *v14; // r9
  unsigned int v15; // edi
  WCHAR *v16; // rcx
  UINT SystemWow64Directory2W; // eax
  const char *v18; // r9
  unsigned int v19; // edi
  __int64 v20; // rcx
  LPWSTR *v21; // rax
  LPWSTR *v22; // rax
  __int64 v23; // r8
  const char *v24; // r9
  LPWSTR *v25; // rax
  _QWORD *appended; // rax
  _WORD *v27; // rax
  _WORD *v28; // rax
  _WORD *v29; // rax
  _WORD *v30; // rax
  _WORD *v31; // rax
  _WORD *v32; // rax
  _WORD *v33; // rax
  WCHAR *v34; // rdx
  bool v35; // di
  const char *v36; // r9
  char *hProcess; // rdi
  char *hThread; // rsi
  DWORD v39; // r14d
  const char *v40; // r9
  const char *v41; // r9
  FARPROC ProcAddress; // rax
  const char *v43; // r9
  const char *v44; // r9
  USHORT pProcessMachine[2]; // [rsp+50h] [rbp-1B8h] BYREF
  DWORD ExitCode[3]; // [rsp+54h] [rbp-1B4h] BYREF
  HMODULE hLibModule[2]; // [rsp+60h] [rbp-1A8h] BYREF
  LPPROC_THREAD_ATTRIBUTE_LIST lpAttributeList[2]; // [rsp+70h] [rbp-198h] BYREF
  __int128 v49; // [rsp+80h] [rbp-188h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+90h] [rbp-178h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+A8h] [rbp-160h] BYREF
  __int64 v52; // [rsp+C0h] [rbp-148h]
  char *v53; // [rsp+C8h] [rbp-140h]
  _STARTUPINFOW StartupInfo; // [rsp+D0h] [rbp-138h] BYREF
  LPPROC_THREAD_ATTRIBUTE_LIST v55; // [rsp+138h] [rbp-D0h]
  LPWSTR lpBuffer[2]; // [rsp+140h] [rbp-C8h] BYREF
  UINT uSize[2]; // [rsp+150h] [rbp-B8h]
  unsigned __int64 v58; // [rsp+158h] [rbp-B0h]
  LPWSTR lpCommandLine[4]; // [rsp+160h] [rbp-A8h] BYREF
  _QWORD Src[6]; // [rsp+180h] [rbp-88h] BYREF
  _BYTE v61[32]; // [rsp+1B0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  v52 = -2LL;
  SecurityAttributes.nLength = 24;
  SecurityAttributes.lpSecurityDescriptor = 0LL;
  SecurityAttributes.bInheritHandle = 1;
  try
  {
    v8 = std::wstring::wstring((__int64)v61, a4);
    if ( *(_QWORD *)(v8 + 24) >= 8uLL )
      v8 = *(_QWORD *)v8;
    v9 = (char *)CreateFileW((LPCWSTR)v8, 0x40000000u, 0, &SecurityAttributes, 2u, 0x80u, 0LL);
    v53 = v9;
    std::wstring::_Tidy_deallocate((__int64)v61);
    if ( ((unsigned __int64)(v9 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x449,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                    v10);
      if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v9);
      return LastError;
    }
    pProcessMachine[0] = 0;
    if ( !IsWow64Process2(*a2, pProcessMachine, 0LL) )
    {
      v15 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x452,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
              v14);
      CloseHandle(v9);
      return v15;
    }
    if ( pProcessMachine[0] )
    {
      *(_QWORD *)&v49 = *a2;
      *((_QWORD *)&v49 + 1) = v9;
      hLibModule[0] = (HMODULE)&v49;
      *(_OWORD *)hLibModule = *(_OWORD *)gsl::span<void * const,-1>::span<void * const,-1>(
                                           lpCommandLine,
                                           (__int64 *)hLibModule);
      Microsoft::Diagnostics::Utils::Os::BuildInheritHandleAttributeList((__int64)lpAttributeList, (__int64)hLibModule);
      std::wstring::wstring((__int64)lpBuffer, 0x104uLL, 0LL);
      v16 = (WCHAR *)lpBuffer;
      if ( v58 >= 8 )
        v16 = lpBuffer[0];
      SystemWow64Directory2W = GetSystemWow64Directory2W(v16, uSize[0], pProcessMachine[0]);
      if ( !SystemWow64Directory2W )
      {
        v19 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x461,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                v18);
        std::wstring::_Tidy_deallocate((__int64)lpBuffer);
        if ( lpAttributeList[1] )
          DeleteProcThreadAttributeList(lpAttributeList[1]);
        if ( lpAttributeList[0] )
          operator delete(lpAttributeList[0]);
LABEL_87:
        CloseHandle(v9);
        return v19;
      }
      v20 = SystemWow64Directory2W;
      if ( (unsigned __int64)SystemWow64Directory2W < *(_QWORD *)uSize )
      {
        v21 = lpBuffer;
        if ( v58 >= 8 )
          v21 = (LPWSTR *)lpBuffer[0];
        if ( *(_WORD *)v21 )
        {
          v22 = lpBuffer;
          if ( v58 >= 8 )
            v22 = (LPWSTR *)lpBuffer[0];
          *(_QWORD *)uSize = v20;
          *((_WORD *)v22 + v20) = 0;
          hLibModule[0] = (HMODULE)L"dtdump.exe";
          hLibModule[1] = (HMODULE)10;
          Microsoft::Diagnostics::Utils::String::AppendPath(lpBuffer, (__int64)hLibModule);
          Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpBuffer, 1);
          Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
          v25 = lpBuffer;
          if ( v58 >= 8 )
            v25 = (LPWSTR *)lpBuffer[0];
          hLibModule[0] = (HMODULE)v25;
          hLibModule[1] = *(HMODULE *)uSize;
          appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)hLibModule, v23, v24);
          v27 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L" -handle ");
          v28 = Microsoft::Diagnostics::WideStringStream::operator<<(v27, (__int64)*a2);
          v29 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v28, (__int64)L" -dumptype ");
          v30 = Microsoft::Diagnostics::WideStringStream::operator<<(v29, a3);
          v31 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v30, (__int64)L" -dumpfile ");
          v32 = Microsoft::Diagnostics::WideStringStream::operator<<(v31, (__int64)v9);
          v33 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v32, (__int64)L" -pid ");
          Microsoft::Diagnostics::WideStringStream::operator<<(v33, a1);
          memset_0(&StartupInfo.lpReserved, 0, sizeof(_STARTUPINFOW));
          memset(&ProcessInformation, 0, sizeof(ProcessInformation));
          StartupInfo.cb = 112;
          v55 = lpAttributeList[1];
          std::wstring::wstring((__int64)lpCommandLine);
          v34 = (WCHAR *)lpCommandLine;
          if ( lpCommandLine[3] >= (LPWSTR)8 )
            v34 = lpCommandLine[0];
          v35 = !CreateProcessW(0LL, v34, 0LL, 0LL, 1, 0x8080000u, 0LL, 0LL, &StartupInfo, &ProcessInformation);
          std::wstring::_Tidy_deallocate((__int64)lpCommandLine);
          if ( v35 )
          {
            v19 = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x47C,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                    v36);
            std::wstring::_Tidy_deallocate((__int64)Src);
            std::wstring::_Tidy_deallocate((__int64)lpBuffer);
            if ( lpAttributeList[1] )
              DeleteProcThreadAttributeList(lpAttributeList[1]);
            if ( lpAttributeList[0] )
              operator delete(lpAttributeList[0]);
            goto LABEL_87;
          }
          hProcess = (char *)ProcessInformation.hProcess;
          hThread = (char *)ProcessInformation.hThread;
          if ( Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(ProcessInformation.hProcess, a5) )
          {
            ExitCode[0] = 0;
            if ( GetExitCodeProcess(hProcess, ExitCode) )
            {
              v39 = ExitCode[0];
              if ( (ExitCode[0] & 0x80000000) != 0 )
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x48D,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                  (const char *)ExitCode[0]);
              if ( (unsigned __int64)(hThread - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
                CloseHandle(hThread);
              if ( (unsigned __int64)(hProcess - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
                CloseHandle(hProcess);
              std::wstring::_Tidy_deallocate((__int64)Src);
              std::wstring::_Tidy_deallocate((__int64)lpBuffer);
              if ( lpAttributeList[1] )
                DeleteProcThreadAttributeList(lpAttributeList[1]);
              if ( lpAttributeList[0] )
                operator delete(lpAttributeList[0]);
            }
            else
            {
              v39 = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x48C,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                      v40);
              if ( (unsigned __int64)(hThread - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
                CloseHandle(hThread);
              if ( (unsigned __int64)(hProcess - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
                CloseHandle(hProcess);
              std::wstring::_Tidy_deallocate((__int64)Src);
              std::wstring::_Tidy_deallocate((__int64)lpBuffer);
              if ( lpAttributeList[1] )
                DeleteProcThreadAttributeList(lpAttributeList[1]);
              if ( lpAttributeList[0] )
                operator delete(lpAttributeList[0]);
            }
          }
          else
          {
            v39 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    1159LL,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                    (const char *)0x5B4);
            if ( (unsigned __int64)(hThread - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
              CloseHandle(hThread);
            if ( (unsigned __int64)(hProcess - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
              CloseHandle(hProcess);
            std::wstring::_Tidy_deallocate((__int64)Src);
            std::wstring::_Tidy_deallocate((__int64)lpBuffer);
            if ( lpAttributeList[1] )
              DeleteProcThreadAttributeList(lpAttributeList[1]);
            if ( lpAttributeList[0] )
              operator delete(lpAttributeList[0]);
          }
          CloseHandle(v9);
          result = v39;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x463,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
            (const char *)0x800700A1LL);
          std::wstring::_Tidy_deallocate((__int64)lpBuffer);
          if ( lpAttributeList[1] )
            DeleteProcThreadAttributeList(lpAttributeList[1]);
          if ( lpAttributeList[0] )
            operator delete(lpAttributeList[0]);
          CloseHandle(v9);
          result = 2147942561LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x462,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
          (const char *)0x8007007ALL);
        std::wstring::_Tidy_deallocate((__int64)lpBuffer);
        if ( lpAttributeList[1] )
          DeleteProcThreadAttributeList(lpAttributeList[1]);
        if ( lpAttributeList[0] )
          operator delete(lpAttributeList[0]);
        CloseHandle(v9);
        result = 2147942522LL;
      }
    }
    else
    {
      *(_QWORD *)&v49 = L"dbghelp.dll";
      *((_QWORD *)&v49 + 1) = 11LL;
      *(_OWORD *)lpAttributeList = v49;
      Microsoft::Diagnostics::Utils::Os::LoadSystemLibrary(hLibModule, lpAttributeList);
      if ( !hLibModule[0] )
      {
        v19 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x492,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                v41);
        if ( hLibModule[0] )
          FreeLibrary(hLibModule[0]);
        goto LABEL_87;
      }
      ProcAddress = GetProcAddress(hLibModule[0], "MiniDumpWriteDump");
      if ( !ProcAddress )
      {
        v19 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x499,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                v43);
        if ( hLibModule[0] )
          FreeLibrary(hLibModule[0]);
        goto LABEL_87;
      }
      ExitCode[0] = 0;
      *(_QWORD *)&v49 = Microsoft::Diagnostics::Utils::Os::MinidumpCallback;
      *((_QWORD *)&v49 + 1) = ExitCode;
      if ( !((unsigned int (__fastcall *)(HANDLE, _QWORD, char *, _QWORD, _QWORD, _QWORD, __int128 *))ProcAddress)(
              *a2,
              a1,
              v9,
              a3,
              0LL,
              0LL,
              &v49) )
      {
        v19 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x4AE,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                v44);
        if ( hLibModule[0] )
          FreeLibrary(hLibModule[0]);
        goto LABEL_87;
      }
      if ( hLibModule[0] )
        FreeLibrary(hLibModule[0]);
      CloseHandle(v9);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4B3,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                           v12);
  }
  return result;
}
