/*
 * XREFs of ?DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1800C7A20
 * Callers:
 *     ?CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x1800330D0 (-CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEAVWideStringStream@23@@Z @ 0x18024C1C4 (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003AD4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012804 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180040824 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180044F64 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18005278C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180052804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??$?0QEAX$01X@?$span@QEAX$0?0@gsl@@QEAA@AEBV?$span@QEAX$01@1@@Z @ 0x1800C6D18 (--$-0QEAX$01X@-$span@QEAX$0-0@gsl@@QEAA@AEBV-$span@QEAX$01@1@@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800C7694 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?BuildInheritHandleAttributeList@Os@Utils@Diagnostics@Microsoft@@CA?AUAttributeListAndMemory@1234@V?$span@QEAX$0?0@gsl@@@Z @ 0x1800C7898 (-BuildInheritHandleAttributeList@Os@Utils@Diagnostics@Microsoft@@CA-AUAttributeListAndMemory@123.c)
 *     ?LoadSystemLibrary@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800C8B30 (-LoadSystemLibrary@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::DumpProcess(
        unsigned int a1,
        HANDLE *a2,
        unsigned int a3,
        __m128i *a4,
        DWORD a5)
{
  __m128i v8; // xmm1
  unsigned __int64 v9; // r8
  const WCHAR *v10; // rcx
  char *v11; // rbx
  const char *v12; // r9
  unsigned int LastError; // edi
  const char *v14; // r9
  __int64 result; // rax
  const char *v16; // r9
  unsigned int v17; // edi
  WCHAR *v18; // rcx
  UINT SystemWow64Directory2W; // eax
  const char *v20; // r9
  unsigned int v21; // edi
  const struct std::nothrow_t *v22; // rdx
  __int64 v23; // rcx
  const struct std::nothrow_t *v24; // rdx
  LPWSTR *v25; // rax
  const struct std::nothrow_t *v26; // rdx
  LPWSTR *v27; // rax
  __int64 v28; // r8
  const char *v29; // r9
  LPWSTR *v30; // rax
  HANDLE v31; // rdi
  _QWORD *appended; // rax
  _QWORD *v33; // rax
  _QWORD *v34; // rax
  _QWORD *v35; // rax
  _QWORD *v36; // rax
  _QWORD *v37; // rax
  _QWORD *v38; // rax
  _QWORD *v39; // rax
  WCHAR *v40; // rdx
  bool v41; // di
  const char *v42; // r9
  const struct std::nothrow_t *v43; // rdx
  char *hProcess; // rdi
  char *hThread; // rsi
  unsigned int v46; // r14d
  const struct std::nothrow_t *v47; // rdx
  const char *v48; // r9
  const struct std::nothrow_t *v49; // rdx
  const struct std::nothrow_t *v50; // rdx
  const char *v51; // r9
  FARPROC ProcAddress; // rax
  const char *v53; // r9
  const char *v54; // r9
  USHORT pProcessMachine[2]; // [rsp+50h] [rbp-1A8h] BYREF
  DWORD ExitCode; // [rsp+54h] [rbp-1A4h] BYREF
  void *v57; // [rsp+58h] [rbp-1A0h] BYREF
  LPPROC_THREAD_ATTRIBUTE_LIST lpAttributeList; // [rsp+60h] [rbp-198h]
  HMODULE hLibModule[2]; // [rsp+70h] [rbp-188h] BYREF
  const wchar_t *v60; // [rsp+80h] [rbp-178h] BYREF
  __int64 v61; // [rsp+88h] [rbp-170h]
  _PROCESS_INFORMATION ProcessInformation; // [rsp+90h] [rbp-168h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+A8h] [rbp-150h] BYREF
  __int64 v64; // [rsp+C0h] [rbp-138h]
  char *v65; // [rsp+C8h] [rbp-130h]
  __int64 v66; // [rsp+D0h] [rbp-128h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+E0h] [rbp-118h] BYREF
  LPPROC_THREAD_ATTRIBUTE_LIST v68; // [rsp+148h] [rbp-B0h]
  LPWSTR lpBuffer[2]; // [rsp+150h] [rbp-A8h] BYREF
  UINT uSize[2]; // [rsp+160h] [rbp-98h]
  unsigned __int64 v71; // [rsp+168h] [rbp-90h]
  LPCWSTR lpFileName[2]; // [rsp+170h] [rbp-88h] BYREF
  __m128i si128; // [rsp+180h] [rbp-78h]
  _QWORD Src[6]; // [rsp+190h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]

  v64 = -2LL;
  SecurityAttributes.nLength = 24;
  SecurityAttributes.lpSecurityDescriptor = 0LL;
  SecurityAttributes.bInheritHandle = 1;
  v8 = *a4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(lpFileName[0]) = 0;
  v9 = _mm_srli_si128(v8, 8).m128i_u64[0];
  try
  {
    std::wstring::assign((char *)lpFileName, (const void *)v8.m128i_i64[0], v9);
    v10 = (const WCHAR *)lpFileName;
    if ( si128.m128i_i64[1] >= 8uLL )
      v10 = lpFileName[0];
    v11 = (char *)CreateFileW(v10, 0x40000000u, 0, &SecurityAttributes, 2u, 0x80u, 0LL);
    v65 = v11;
    std::wstring::_Tidy_deallocate((__int64)lpFileName);
    if ( ((unsigned __int64)(v11 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x443,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                    v12);
      if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v11);
      return LastError;
    }
    pProcessMachine[0] = 0;
    if ( !IsWow64Process2(*a2, pProcessMachine, 0LL) )
    {
      v17 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x44C,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
              v16);
      CloseHandle(v11);
      return v17;
    }
    if ( pProcessMachine[0] )
    {
      v60 = (const wchar_t *)*a2;
      v61 = (__int64)v11;
      hLibModule[0] = (HMODULE)&v60;
      *(_OWORD *)hLibModule = *(_OWORD *)gsl::span<void * const,-1>::span<void * const,-1>(&v66, (__int64 *)hLibModule);
      Microsoft::Diagnostics::Utils::Os::BuildInheritHandleAttributeList((__int64)&v57, (__int64)hLibModule);
      std::wstring::wstring((__int64)lpBuffer, 0x104uLL, 0LL);
      v18 = (WCHAR *)lpBuffer;
      if ( v71 >= 8 )
        v18 = lpBuffer[0];
      SystemWow64Directory2W = GetSystemWow64Directory2W(v18, uSize[0], pProcessMachine[0]);
      if ( !SystemWow64Directory2W )
      {
        v21 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x45B,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                v20);
        std::wstring::_Tidy_deallocate((__int64)lpBuffer);
        if ( lpAttributeList )
          DeleteProcThreadAttributeList(lpAttributeList);
        if ( v57 )
          operator delete(v57, v22);
LABEL_87:
        CloseHandle(v11);
        return v21;
      }
      v23 = SystemWow64Directory2W;
      if ( (unsigned __int64)SystemWow64Directory2W < *(_QWORD *)uSize )
      {
        v25 = lpBuffer;
        if ( v71 >= 8 )
          v25 = (LPWSTR *)lpBuffer[0];
        if ( *(_WORD *)v25 )
        {
          *(_QWORD *)uSize = v23;
          v27 = lpBuffer;
          if ( v71 >= 8 )
            v27 = (LPWSTR *)lpBuffer[0];
          *((_WORD *)v27 + v23) = 0;
          hLibModule[0] = (HMODULE)L"dtdump.exe";
          hLibModule[1] = (HMODULE)10;
          Microsoft::Diagnostics::Utils::String::AppendPath(lpBuffer, (__m128i *)hLibModule);
          Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpBuffer, 1);
          Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
          v30 = lpBuffer;
          if ( v71 >= 8 )
            v30 = (LPWSTR *)lpBuffer[0];
          hLibModule[0] = (HMODULE)v30;
          hLibModule[1] = *(HMODULE *)uSize;
          v31 = *a2;
          appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)hLibModule, v28, v29);
          v33 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L" -handle ");
          v34 = Microsoft::Diagnostics::WideStringStream::operator<<(v33, (__int64)v31);
          v35 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v34, (__int64)L" -dumptype ");
          v36 = Microsoft::Diagnostics::WideStringStream::operator<<(v35, a3);
          v37 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v36, (__int64)L" -dumpfile ");
          v38 = Microsoft::Diagnostics::WideStringStream::operator<<(v37, (__int64)v11);
          v39 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v38, (__int64)L" -pid ");
          Microsoft::Diagnostics::WideStringStream::operator<<(v39, a1);
          memset_0(&StartupInfo.lpReserved, 0, sizeof(_STARTUPINFOW));
          memset(&ProcessInformation, 0, sizeof(ProcessInformation));
          StartupInfo.cb = 112;
          v68 = lpAttributeList;
          std::wstring::wstring((__int64)lpFileName);
          v40 = (WCHAR *)lpFileName;
          if ( si128.m128i_i64[1] >= 8uLL )
            v40 = (WCHAR *)lpFileName[0];
          v41 = CreateProcessW(0LL, v40, 0LL, 0LL, 1, 0x8080000u, 0LL, 0LL, &StartupInfo, &ProcessInformation);
          std::wstring::_Tidy_deallocate((__int64)lpFileName);
          if ( !v41 )
          {
            v21 = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x476,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                    v42);
            std::wstring::_Tidy_deallocate((__int64)Src);
            std::wstring::_Tidy_deallocate((__int64)lpBuffer);
            if ( lpAttributeList )
              DeleteProcThreadAttributeList(lpAttributeList);
            if ( v57 )
              operator delete(v57, v43);
            goto LABEL_87;
          }
          hProcess = (char *)ProcessInformation.hProcess;
          hThread = (char *)ProcessInformation.hThread;
          if ( Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(ProcessInformation.hProcess, a5) )
          {
            ExitCode = 0;
            if ( GetExitCodeProcess(hProcess, &ExitCode) )
            {
              v46 = ExitCode;
              if ( (ExitCode & 0x80000000) != 0 )
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x487,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                  (const char *)ExitCode);
              if ( (unsigned __int64)(hThread - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
                CloseHandle(hThread);
              if ( (unsigned __int64)(hProcess - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
                CloseHandle(hProcess);
              std::wstring::_Tidy_deallocate((__int64)Src);
              std::wstring::_Tidy_deallocate((__int64)lpBuffer);
              if ( lpAttributeList )
                DeleteProcThreadAttributeList(lpAttributeList);
              if ( v57 )
                operator delete(v57, v50);
            }
            else
            {
              v46 = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x486,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                      v48);
              if ( (unsigned __int64)(hThread - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
                CloseHandle(hThread);
              if ( (unsigned __int64)(hProcess - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
                CloseHandle(hProcess);
              std::wstring::_Tidy_deallocate((__int64)Src);
              std::wstring::_Tidy_deallocate((__int64)lpBuffer);
              if ( lpAttributeList )
                DeleteProcThreadAttributeList(lpAttributeList);
              if ( v57 )
                operator delete(v57, v49);
            }
          }
          else
          {
            v46 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    1153LL,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                    (const char *)0x5B4);
            if ( (unsigned __int64)(hThread - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
              CloseHandle(hThread);
            if ( (unsigned __int64)(hProcess - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
              CloseHandle(hProcess);
            std::wstring::_Tidy_deallocate((__int64)Src);
            std::wstring::_Tidy_deallocate((__int64)lpBuffer);
            if ( lpAttributeList )
              DeleteProcThreadAttributeList(lpAttributeList);
            if ( v57 )
              operator delete(v57, v47);
          }
          CloseHandle(v11);
          result = v46;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x45D,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
            (const char *)0x800700A1LL);
          std::wstring::_Tidy_deallocate((__int64)lpBuffer);
          if ( lpAttributeList )
            DeleteProcThreadAttributeList(lpAttributeList);
          if ( v57 )
            operator delete(v57, v26);
          CloseHandle(v11);
          result = 2147942561LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x45C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
          (const char *)0x8007007ALL);
        std::wstring::_Tidy_deallocate((__int64)lpBuffer);
        if ( lpAttributeList )
          DeleteProcThreadAttributeList(lpAttributeList);
        if ( v57 )
          operator delete(v57, v24);
        CloseHandle(v11);
        result = 2147942522LL;
      }
    }
    else
    {
      v60 = L"dbghelp.dll";
      v61 = 11LL;
      Microsoft::Diagnostics::Utils::Os::LoadSystemLibrary(hLibModule, &v60);
      if ( !hLibModule[0] )
      {
        v21 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x48C,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                v51);
        if ( hLibModule[0] )
          FreeLibrary(hLibModule[0]);
        goto LABEL_87;
      }
      ProcAddress = GetProcAddress(hLibModule[0], "MiniDumpWriteDump");
      if ( !ProcAddress )
      {
        v21 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x493,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                v53);
        if ( hLibModule[0] )
          FreeLibrary(hLibModule[0]);
        goto LABEL_87;
      }
      ExitCode = 0;
      v57 = Microsoft::Diagnostics::Utils::Os::MinidumpCallback;
      lpAttributeList = (LPPROC_THREAD_ATTRIBUTE_LIST)&ExitCode;
      if ( !((unsigned int (__fastcall *)(HANDLE, _QWORD, char *, _QWORD, _QWORD, _QWORD, void **))ProcAddress)(
              *a2,
              a1,
              v11,
              a3,
              0LL,
              0LL,
              &v57) )
      {
        v21 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x4A8,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                v54);
        if ( hLibModule[0] )
          FreeLibrary(hLibModule[0]);
        goto LABEL_87;
      }
      if ( hLibModule[0] )
        FreeLibrary(hLibModule[0]);
      CloseHandle(v11);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4AD,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                           v14);
  }
  return result;
}
