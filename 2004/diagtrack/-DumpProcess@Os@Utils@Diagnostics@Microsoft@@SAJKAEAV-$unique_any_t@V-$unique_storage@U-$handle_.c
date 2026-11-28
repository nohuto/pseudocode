/*
 * XREFs of ?DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1801AA6C4
 * Callers:
 *     ?CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x1801A99E4 (-CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x180292D78 (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x180019ECC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180019EF0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180031A28 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800322E4 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180048EFC (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800493B4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180049670 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004BAB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18006FC20 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180070410 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18007128C (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800DB300 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800EF5B8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800F8710 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??1?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ @ 0x180127FD4 (--1-$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     memset_0 @ 0x18015E5B8 (memset_0.c)
 *     ??$?0QEAX$01X@?$span@QEAX$0?0@gsl@@QEAA@AEBV?$span@QEAX$01@1@@Z @ 0x1801A33EC (--$-0QEAX$01X@-$span@QEAX$0-0@gsl@@QEAA@AEBV-$span@QEAX$01@1@@Z.c)
 *     ??1AttributeListAndMemory@Os@Utils@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A8310 (--1AttributeListAndMemory@Os@Utils@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?BuildInheritHandleAttributeList@Os@Utils@Diagnostics@Microsoft@@CA?AUAttributeListAndMemory@1234@V?$span@QEAX$0?0@gsl@@@Z @ 0x1801A8A54 (-BuildInheritHandleAttributeList@Os@Utils@Diagnostics@Microsoft@@CA-AUAttributeListAndMemory@123.c)
 *     ?LoadSystemLibrary@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801AB584 (-LoadSystemLibrary@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::DumpProcess(
        unsigned int a1,
        __int64 *a2,
        unsigned int a3,
        __m128i *a4,
        DWORD a5)
{
  const WCHAR *v8; // rax
  HANDLE v9; // rbx
  const char *v10; // r9
  unsigned int v11; // ebx
  __int64 v13; // r8
  const char *v14; // r9
  unsigned int v15; // ebx
  WCHAR *v16; // rcx
  UINT SystemWow64Directory2W; // eax
  const char *v18; // r9
  unsigned int v19; // ebx
  unsigned __int64 v20; // rdx
  LPWSTR *v21; // rax
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // r8
  const char *v25; // r9
  LPWSTR *v26; // rax
  unsigned __int64 *appended; // rax
  unsigned __int64 *v28; // rax
  unsigned __int64 *v29; // rax
  unsigned __int64 *v30; // rax
  __int64 v31; // r8
  unsigned __int64 *v32; // rax
  unsigned __int64 *v33; // rax
  unsigned __int64 *v34; // rax
  unsigned __int64 *v35; // rax
  __int64 v36; // r8
  __int64 v37; // rax
  bool v38; // bl
  const char *v39; // r9
  unsigned int LastError; // ebx
  HANDLE hProcess; // rbx
  unsigned int v42; // ebx
  const char *v43; // r9
  unsigned int v44; // ebx
  DWORD v45; // ebx
  const char *v46; // r9
  unsigned int v47; // ebx
  FARPROC ProcAddress; // rax
  const char *v49; // r9
  unsigned int v50; // ebx
  const char *v51; // r9
  unsigned int v52; // ebx
  USHORT pProcessMachine[2]; // [rsp+50h] [rbp-198h] BYREF
  DWORD ExitCode; // [rsp+54h] [rbp-194h] BYREF
  void *v55; // [rsp+58h] [rbp-190h] BYREF
  __m128i v56; // [rsp+60h] [rbp-188h] BYREF
  HMODULE hModule[2]; // [rsp+70h] [rbp-178h] BYREF
  __int128 v58; // [rsp+80h] [rbp-168h] BYREF
  __int128 v59; // [rsp+90h] [rbp-158h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+A0h] [rbp-148h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+B8h] [rbp-130h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+D0h] [rbp-118h] BYREF
  __int64 v63; // [rsp+138h] [rbp-B0h]
  LPWSTR lpBuffer[2]; // [rsp+140h] [rbp-A8h] BYREF
  UINT uSize[2]; // [rsp+150h] [rbp-98h]
  unsigned __int64 v66; // [rsp+158h] [rbp-90h]
  unsigned __int64 Src[6]; // [rsp+160h] [rbp-88h] BYREF
  _QWORD v68[4]; // [rsp+190h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  SecurityAttributes.nLength = 24;
  SecurityAttributes.lpSecurityDescriptor = 0LL;
  SecurityAttributes.bInheritHandle = 1;
  v8 = (const WCHAR *)std::wstring::wstring(v68, a4);
  if ( *((_QWORD *)v8 + 3) >= 8uLL )
    v8 = *(const WCHAR **)v8;
  v9 = CreateFileW(v8, 0x40000000u, 0, &SecurityAttributes, 2u, 0x80u, 0LL);
  v55 = v9;
  std::wstring::_Tidy_deallocate((__int64)v68);
  if ( (((unsigned __int64)v9 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    pProcessMachine[0] = 0;
    if ( IsWow64Process2((HANDLE)*a2, pProcessMachine, 0LL) )
    {
      if ( pProcessMachine[0] )
      {
        *(_QWORD *)&v59 = *a2;
        *((_QWORD *)&v59 + 1) = v9;
        v56.m128i_i64[0] = (__int64)&v59;
        v56 = *(__m128i *)gsl::span<void * const,-1>::span<void * const,-1>(hModule, v56.m128i_i64, v13);
        Microsoft::Diagnostics::Utils::Os::BuildInheritHandleAttributeList((__int64)&v58, (__int64)&v56);
        std::wstring::wstring(lpBuffer, 0x104uLL, 0);
        v16 = (WCHAR *)lpBuffer;
        if ( v66 >= 8 )
          v16 = lpBuffer[0];
        SystemWow64Directory2W = GetSystemWow64Directory2W(v16, uSize[0], pProcessMachine[0]);
        if ( SystemWow64Directory2W )
        {
          v20 = SystemWow64Directory2W;
          if ( (unsigned __int64)SystemWow64Directory2W < *(_QWORD *)uSize )
          {
            v21 = lpBuffer;
            if ( v66 >= 8 )
              v21 = (LPWSTR *)lpBuffer[0];
            if ( *(_WORD *)v21 )
            {
              std::wstring::resize((char *)lpBuffer, v20);
              v56.m128i_i64[0] = (__int64)L"dtdump.exe";
              v56.m128i_i64[1] = 10LL;
              Microsoft::Diagnostics::Utils::String::AppendPath(lpBuffer, &v56, v22, v23);
              Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpBuffer, 1);
              Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
              v26 = lpBuffer;
              if ( v66 >= 8 )
                v26 = (LPWSTR *)lpBuffer[0];
              v56.m128i_i64[0] = (__int64)v26;
              v56.m128i_i64[1] = *(_QWORD *)uSize;
              appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v56, v24, v25);
              v28 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L" -handle ");
              v29 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v28, *a2);
              v30 = Microsoft::Diagnostics::WideStringStream::operator<<(v29, L" -dumptype ");
              v32 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v30, a3, v31);
              v33 = Microsoft::Diagnostics::WideStringStream::operator<<(v32, L" -dumpfile ");
              v34 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v33, (__int64)v9);
              v35 = Microsoft::Diagnostics::WideStringStream::operator<<(v34, L" -pid ");
              Microsoft::Diagnostics::WideStringStream::operator<<(v35, a1, v36);
              memset_0(&StartupInfo.lpReserved, 0, sizeof(_STARTUPINFOW));
              memset(&ProcessInformation, 0, sizeof(ProcessInformation));
              StartupInfo.cb = 112;
              v63 = *((_QWORD *)&v58 + 1);
              v37 = Microsoft::Diagnostics::WideStringStream::str((__int64)Src, (__int64)v68);
              if ( *(_QWORD *)(v37 + 24) >= 8uLL )
                v37 = *(_QWORD *)v37;
              v38 = !CreateProcessW(
                       0LL,
                       (LPWSTR)v37,
                       0LL,
                       0LL,
                       1,
                       0x8080000u,
                       0LL,
                       0LL,
                       &StartupInfo,
                       &ProcessInformation);
              std::wstring::_Tidy_deallocate((__int64)v68);
              if ( v38 )
              {
                LastError = wil::details::in1diag3::Return_GetLastError(
                              retaddr,
                              (void *)0x47F,
                              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                              v39);
                std::wstring::_Tidy_deallocate((__int64)Src);
                std::wstring::_Tidy_deallocate((__int64)lpBuffer);
                Microsoft::Diagnostics::Utils::Os::AttributeListAndMemory::~AttributeListAndMemory((_PROC_THREAD_ATTRIBUTE_LIST **)&v58);
                wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v55);
                return LastError;
              }
              else
              {
                hProcess = ProcessInformation.hProcess;
                v56.m128i_i64[0] = (__int64)ProcessInformation.hProcess;
                hModule[0] = (HMODULE)ProcessInformation.hThread;
                if ( Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(ProcessInformation.hProcess, a5) )
                {
                  ExitCode = 0;
                  if ( GetExitCodeProcess(hProcess, &ExitCode) )
                  {
                    v45 = ExitCode;
                    if ( (ExitCode & 0x80000000) != 0 )
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        1168LL,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                        (const char *)ExitCode);
                    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)hModule);
                    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v56);
                    std::wstring::_Tidy_deallocate((__int64)Src);
                    std::wstring::_Tidy_deallocate((__int64)lpBuffer);
                    Microsoft::Diagnostics::Utils::Os::AttributeListAndMemory::~AttributeListAndMemory((_PROC_THREAD_ATTRIBUTE_LIST **)&v58);
                    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v55);
                    return v45;
                  }
                  else
                  {
                    v44 = wil::details::in1diag3::Return_GetLastError(
                            retaddr,
                            (void *)0x48F,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                            v43);
                    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)hModule);
                    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v56);
                    std::wstring::_Tidy_deallocate((__int64)Src);
                    std::wstring::_Tidy_deallocate((__int64)lpBuffer);
                    Microsoft::Diagnostics::Utils::Os::AttributeListAndMemory::~AttributeListAndMemory((_PROC_THREAD_ATTRIBUTE_LIST **)&v58);
                    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v55);
                    return v44;
                  }
                }
                else
                {
                  v42 = wil::details::in1diag3::Return_Win32(
                          retaddr,
                          (void *)0x48A,
                          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                          (const char *)0x5B4);
                  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)hModule);
                  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v56);
                  std::wstring::_Tidy_deallocate((__int64)Src);
                  std::wstring::_Tidy_deallocate((__int64)lpBuffer);
                  Microsoft::Diagnostics::Utils::Os::AttributeListAndMemory::~AttributeListAndMemory((_PROC_THREAD_ATTRIBUTE_LIST **)&v58);
                  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v55);
                  return v42;
                }
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                1126LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                (const char *)0x800700A1LL);
              std::wstring::_Tidy_deallocate((__int64)lpBuffer);
              Microsoft::Diagnostics::Utils::Os::AttributeListAndMemory::~AttributeListAndMemory((_PROC_THREAD_ATTRIBUTE_LIST **)&v58);
              wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v55);
              return 2147942561LL;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1125LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
              (const char *)0x8007007ALL);
            std::wstring::_Tidy_deallocate((__int64)lpBuffer);
            Microsoft::Diagnostics::Utils::Os::AttributeListAndMemory::~AttributeListAndMemory((_PROC_THREAD_ATTRIBUTE_LIST **)&v58);
            wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v55);
            return 2147942522LL;
          }
        }
        else
        {
          v19 = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x464,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                  v18);
          std::wstring::_Tidy_deallocate((__int64)lpBuffer);
          Microsoft::Diagnostics::Utils::Os::AttributeListAndMemory::~AttributeListAndMemory((_PROC_THREAD_ATTRIBUTE_LIST **)&v58);
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v55);
          return v19;
        }
      }
      else
      {
        *(_QWORD *)&v59 = L"dbghelp.dll";
        *((_QWORD *)&v59 + 1) = 11LL;
        v58 = v59;
        Microsoft::Diagnostics::Utils::Os::LoadSystemLibrary(hModule, &v58);
        if ( hModule[0] )
        {
          ProcAddress = GetProcAddress(hModule[0], "MiniDumpWriteDump");
          if ( ProcAddress )
          {
            ExitCode = 0;
            *(_QWORD *)&v59 = Microsoft::Diagnostics::Utils::Os::MinidumpCallback;
            *((_QWORD *)&v59 + 1) = &ExitCode;
            if ( ((unsigned int (__fastcall *)(__int64, _QWORD, HANDLE, _QWORD, _QWORD, _QWORD, __int128 *))ProcAddress)(
                   *a2,
                   a1,
                   v9,
                   a3,
                   0LL,
                   0LL,
                   &v59) )
            {
              Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>(hModule);
              wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v55);
              return 0LL;
            }
            else
            {
              v52 = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x4B1,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                      v51);
              Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>(hModule);
              wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v55);
              return v52;
            }
          }
          else
          {
            v50 = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x49C,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                    v49);
            Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>(hModule);
            wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v55);
            return v50;
          }
        }
        else
        {
          v47 = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x495,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                  v46);
          Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>(hModule);
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v55);
          return v47;
        }
      }
    }
    else
    {
      v15 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x455,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
              v14);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v55);
      return v15;
    }
  }
  else
  {
    v11 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0x44C,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
            v10);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v55);
    return v11;
  }
}
