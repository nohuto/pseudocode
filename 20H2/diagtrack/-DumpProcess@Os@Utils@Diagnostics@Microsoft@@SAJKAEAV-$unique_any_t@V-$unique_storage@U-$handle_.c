/*
 * XREFs of ?DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1801A86A4
 * Callers:
 *     ?CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x1801A79C4 (-CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x180294148 (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180028CF8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18002A1E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18002A698 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002A950 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18003121C (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x180031294 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180031E50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004E92C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18005CE0C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005CE30 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180081680 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800957E0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800D7280 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ @ 0x18011F3F0 (--1-$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     memset_0 @ 0x180155CB8 (memset_0.c)
 *     ??$?0QEAX$01X@?$span@QEAX$0?0@gsl@@QEAA@AEBV?$span@QEAX$01@1@@Z @ 0x1801A13CC (--$-0QEAX$01X@-$span@QEAX$0-0@gsl@@QEAA@AEBV-$span@QEAX$01@1@@Z.c)
 *     ??1AttributeListAndMemory@Os@Utils@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A62F0 (--1AttributeListAndMemory@Os@Utils@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?BuildInheritHandleAttributeList@Os@Utils@Diagnostics@Microsoft@@CA?AUAttributeListAndMemory@1234@V?$span@QEAX$0?0@gsl@@@Z @ 0x1801A6A34 (-BuildInheritHandleAttributeList@Os@Utils@Diagnostics@Microsoft@@CA-AUAttributeListAndMemory@123.c)
 *     ?LoadSystemLibrary@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801A9564 (-LoadSystemLibrary@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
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
  __int64 v18; // r8
  const char *v19; // r9
  unsigned int v20; // ebx
  unsigned __int64 v21; // rdx
  LPWSTR *v22; // rax
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // r8
  const char *v26; // r9
  LPWSTR *v27; // rax
  unsigned __int64 *appended; // rax
  unsigned __int64 *v29; // rax
  unsigned __int64 *v30; // rax
  unsigned __int64 *v31; // rax
  __int64 v32; // r8
  unsigned __int64 *v33; // rax
  unsigned __int64 *v34; // rax
  unsigned __int64 *v35; // rax
  unsigned __int64 *v36; // rax
  __int64 v37; // r8
  __int64 v38; // rax
  bool v39; // bl
  const char *v40; // r9
  unsigned int LastError; // ebx
  HANDLE hProcess; // rbx
  unsigned int v43; // ebx
  const char *v44; // r9
  unsigned int v45; // ebx
  DWORD v46; // ebx
  const char *v47; // r9
  unsigned int v48; // ebx
  FARPROC ProcAddress; // rax
  const char *v50; // r9
  unsigned int v51; // ebx
  const char *v52; // r9
  unsigned int v53; // ebx
  USHORT pProcessMachine[2]; // [rsp+50h] [rbp-198h] BYREF
  DWORD ExitCode; // [rsp+54h] [rbp-194h] BYREF
  void *v56; // [rsp+58h] [rbp-190h] BYREF
  __m128i v57; // [rsp+60h] [rbp-188h] BYREF
  HMODULE hModule[2]; // [rsp+70h] [rbp-178h] BYREF
  __int128 v59; // [rsp+80h] [rbp-168h] BYREF
  __int128 v60; // [rsp+90h] [rbp-158h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+A0h] [rbp-148h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+B8h] [rbp-130h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+D0h] [rbp-118h] BYREF
  __int64 v64; // [rsp+138h] [rbp-B0h]
  LPWSTR lpBuffer[2]; // [rsp+140h] [rbp-A8h] BYREF
  UINT uSize[2]; // [rsp+150h] [rbp-98h]
  unsigned __int64 v67; // [rsp+158h] [rbp-90h]
  char *Src[6]; // [rsp+160h] [rbp-88h] BYREF
  char *v69[4]; // [rsp+190h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  SecurityAttributes.nLength = 24;
  SecurityAttributes.lpSecurityDescriptor = 0LL;
  SecurityAttributes.bInheritHandle = 1;
  v8 = (const WCHAR *)std::wstring::wstring(v69, a4);
  if ( *((_QWORD *)v8 + 3) >= 8uLL )
    v8 = *(const WCHAR **)v8;
  v9 = CreateFileW(v8, 0x40000000u, 0, &SecurityAttributes, 2u, 0x80u, 0LL);
  v56 = v9;
  std::wstring::_Tidy_deallocate(v69);
  if ( (((unsigned __int64)v9 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    pProcessMachine[0] = 0;
    if ( IsWow64Process2((HANDLE)*a2, pProcessMachine, 0LL) )
    {
      if ( pProcessMachine[0] )
      {
        *(_QWORD *)&v60 = *a2;
        *((_QWORD *)&v60 + 1) = v9;
        v57.m128i_i64[0] = (__int64)&v60;
        v57 = *(__m128i *)gsl::span<void * const,-1>::span<void * const,-1>(hModule, v57.m128i_i64, v13);
        Microsoft::Diagnostics::Utils::Os::BuildInheritHandleAttributeList((__int64)&v59, (__int64)&v57);
        std::wstring::wstring(lpBuffer, 0x104uLL, 0);
        v16 = (WCHAR *)lpBuffer;
        if ( v67 >= 8 )
          v16 = lpBuffer[0];
        SystemWow64Directory2W = GetSystemWow64Directory2W(v16, uSize[0], pProcessMachine[0]);
        if ( SystemWow64Directory2W )
        {
          v21 = SystemWow64Directory2W;
          if ( (unsigned __int64)SystemWow64Directory2W < *(_QWORD *)uSize )
          {
            v22 = lpBuffer;
            if ( v67 >= 8 )
              v22 = (LPWSTR *)lpBuffer[0];
            if ( *(_WORD *)v22 )
            {
              std::wstring::resize((char *)lpBuffer, v21, v18, (__int64)v19);
              v57.m128i_i64[0] = (__int64)L"dtdump.exe";
              v57.m128i_i64[1] = 10LL;
              Microsoft::Diagnostics::Utils::String::AppendPath(lpBuffer, &v57, v23, v24);
              Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpBuffer, 1);
              Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
              v27 = lpBuffer;
              if ( v67 >= 8 )
                v27 = (LPWSTR *)lpBuffer[0];
              v57.m128i_i64[0] = (__int64)v27;
              v57.m128i_i64[1] = *(_QWORD *)uSize;
              appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v57, v25, v26);
              v29 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L" -handle ");
              v30 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v29, *a2);
              v31 = Microsoft::Diagnostics::WideStringStream::operator<<(v30, L" -dumptype ");
              v33 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v31, a3, v32);
              v34 = Microsoft::Diagnostics::WideStringStream::operator<<(v33, L" -dumpfile ");
              v35 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v34, (__int64)v9);
              v36 = Microsoft::Diagnostics::WideStringStream::operator<<(v35, L" -pid ");
              Microsoft::Diagnostics::WideStringStream::operator<<(v36, a1, v37);
              memset_0(&StartupInfo.lpReserved, 0, sizeof(_STARTUPINFOW));
              memset(&ProcessInformation, 0, sizeof(ProcessInformation));
              StartupInfo.cb = 112;
              v64 = *((_QWORD *)&v59 + 1);
              v38 = Microsoft::Diagnostics::WideStringStream::str((__int64)Src, (__int64)v69);
              if ( *(_QWORD *)(v38 + 24) >= 8uLL )
                v38 = *(_QWORD *)v38;
              v39 = !CreateProcessW(
                       0LL,
                       (LPWSTR)v38,
                       0LL,
                       0LL,
                       1,
                       0x8080000u,
                       0LL,
                       0LL,
                       &StartupInfo,
                       &ProcessInformation);
              std::wstring::_Tidy_deallocate(v69);
              if ( v39 )
              {
                LastError = wil::details::in1diag3::Return_GetLastError(
                              retaddr,
                              (void *)0x47F,
                              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                              v40);
                std::wstring::_Tidy_deallocate(Src);
                std::wstring::_Tidy_deallocate((char **)lpBuffer);
                Microsoft::Diagnostics::Utils::Os::AttributeListAndMemory::~AttributeListAndMemory((_PROC_THREAD_ATTRIBUTE_LIST **)&v59);
                wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v56);
                return LastError;
              }
              else
              {
                hProcess = ProcessInformation.hProcess;
                v57.m128i_i64[0] = (__int64)ProcessInformation.hProcess;
                hModule[0] = (HMODULE)ProcessInformation.hThread;
                if ( Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(ProcessInformation.hProcess, a5) )
                {
                  ExitCode = 0;
                  if ( GetExitCodeProcess(hProcess, &ExitCode) )
                  {
                    v46 = ExitCode;
                    if ( (ExitCode & 0x80000000) != 0 )
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x490,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                        (const char *)ExitCode);
                    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)hModule);
                    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v57);
                    std::wstring::_Tidy_deallocate(Src);
                    std::wstring::_Tidy_deallocate((char **)lpBuffer);
                    Microsoft::Diagnostics::Utils::Os::AttributeListAndMemory::~AttributeListAndMemory((_PROC_THREAD_ATTRIBUTE_LIST **)&v59);
                    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v56);
                    return v46;
                  }
                  else
                  {
                    v45 = wil::details::in1diag3::Return_GetLastError(
                            retaddr,
                            (void *)0x48F,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                            v44);
                    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)hModule);
                    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v57);
                    std::wstring::_Tidy_deallocate(Src);
                    std::wstring::_Tidy_deallocate((char **)lpBuffer);
                    Microsoft::Diagnostics::Utils::Os::AttributeListAndMemory::~AttributeListAndMemory((_PROC_THREAD_ATTRIBUTE_LIST **)&v59);
                    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v56);
                    return v45;
                  }
                }
                else
                {
                  v43 = wil::details::in1diag3::Return_Win32(
                          retaddr,
                          (void *)0x48A,
                          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                          (const char *)0x5B4);
                  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)hModule);
                  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v57);
                  std::wstring::_Tidy_deallocate(Src);
                  std::wstring::_Tidy_deallocate((char **)lpBuffer);
                  Microsoft::Diagnostics::Utils::Os::AttributeListAndMemory::~AttributeListAndMemory((_PROC_THREAD_ATTRIBUTE_LIST **)&v59);
                  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v56);
                  return v43;
                }
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x466,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                (const char *)0x800700A1LL);
              std::wstring::_Tidy_deallocate((char **)lpBuffer);
              Microsoft::Diagnostics::Utils::Os::AttributeListAndMemory::~AttributeListAndMemory((_PROC_THREAD_ATTRIBUTE_LIST **)&v59);
              wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v56);
              return 2147942561LL;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x465,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
              (const char *)0x8007007ALL);
            std::wstring::_Tidy_deallocate((char **)lpBuffer);
            Microsoft::Diagnostics::Utils::Os::AttributeListAndMemory::~AttributeListAndMemory((_PROC_THREAD_ATTRIBUTE_LIST **)&v59);
            wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v56);
            return 2147942522LL;
          }
        }
        else
        {
          v20 = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x464,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                  v19);
          std::wstring::_Tidy_deallocate((char **)lpBuffer);
          Microsoft::Diagnostics::Utils::Os::AttributeListAndMemory::~AttributeListAndMemory((_PROC_THREAD_ATTRIBUTE_LIST **)&v59);
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v56);
          return v20;
        }
      }
      else
      {
        *(_QWORD *)&v60 = L"dbghelp.dll";
        *((_QWORD *)&v60 + 1) = 11LL;
        v59 = v60;
        Microsoft::Diagnostics::Utils::Os::LoadSystemLibrary(hModule, &v59);
        if ( hModule[0] )
        {
          ProcAddress = GetProcAddress(hModule[0], "MiniDumpWriteDump");
          if ( ProcAddress )
          {
            ExitCode = 0;
            *(_QWORD *)&v60 = Microsoft::Diagnostics::Utils::Os::MinidumpCallback;
            *((_QWORD *)&v60 + 1) = &ExitCode;
            if ( ((unsigned int (__fastcall *)(__int64, _QWORD, HANDLE, _QWORD, _QWORD, _QWORD, __int128 *))ProcAddress)(
                   *a2,
                   a1,
                   v9,
                   a3,
                   0LL,
                   0LL,
                   &v60) )
            {
              Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>(hModule);
              wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v56);
              return 0LL;
            }
            else
            {
              v53 = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x4B1,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                      v52);
              Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>(hModule);
              wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v56);
              return v53;
            }
          }
          else
          {
            v51 = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x49C,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                    v50);
            Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>(hModule);
            wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v56);
            return v51;
          }
        }
        else
        {
          v48 = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x495,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                  v47);
          Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>(hModule);
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v56);
          return v48;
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
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v56);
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
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v56);
    return v11;
  }
}
