/*
 * XREFs of ?DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x180275B5C
 * Callers:
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x1802760DC (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003FA8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800129A0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012F04 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180041BBC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044320 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800458D8 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x180046178 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180055A1C (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEB_W@Z @ 0x180099B8C (--$-6_WU-$char_traits@_W@std@@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@@0@AEAV10@PEB.c)
 *     ??$_Insert_string@_WU?$char_traits@_W@std@@_K@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@QEB_W_K@Z @ 0x18009DFA4 (--$_Insert_string@_WU-$char_traits@_W@std@@_K@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std.c)
 *     ??0?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@H@Z @ 0x18009F6FC (--0-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UEAA@XZ @ 0x1800A0C8C (--1-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UEAA@XZ.c)
 *     ?str@?$basic_stringbuf@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x1800B4D54 (-str@-$basic_stringbuf@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string@_W.c)
 *     ??$?0QEAX$01X@?$span@QEAX$0?0@gsl@@QEAA@AEBV?$span@QEAX$01@1@@Z @ 0x1800BACBC (--$-0QEAX$01X@-$span@QEAX$0-0@gsl@@QEAA@AEBV-$span@QEAX$01@1@@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800BB508 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?BuildInheritHandleAttributeList@Os@Utils@Diagnostics@Microsoft@@CA?AUAttributeListAndMemory@1234@V?$span@QEAX$0?0@gsl@@@Z @ 0x1800BB6D8 (-BuildInheritHandleAttributeList@Os@Utils@Diagnostics@Microsoft@@CA-AUAttributeListAndMemory@123.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::DumpPplProcess(
        unsigned int a1,
        HANDLE *a2,
        unsigned int a3,
        const void **a4,
        DWORD a5)
{
  __int64 v9; // rax
  char *v10; // rbx
  const char *v11; // r9
  wil::details *v12; // rsi
  void *v13; // rdx
  unsigned int LastError; // r15d
  const char *v15; // r9
  __int64 v16; // rdx
  WCHAR *v17; // rcx
  UINT SystemWow64Directory2W; // eax
  __int64 v19; // rcx
  __int64 v20; // rdx
  LPWSTR *v21; // rax
  LPWSTR *v22; // rax
  LPWSTR *v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  WCHAR *v32; // rdx
  bool v33; // di
  const char *v34; // r9
  char *hProcess; // rdi
  char *hThread; // r14
  void *v37; // rdx
  unsigned int v38; // eax
  const char *v39; // r9
  USHORT pProcessMachine[2]; // [rsp+50h] [rbp-B0h] BYREF
  DWORD ExitCode[3]; // [rsp+54h] [rbp-ACh] BYREF
  __int128 v43; // [rsp+60h] [rbp-A0h] BYREF
  wil::details *v44; // [rsp+70h] [rbp-90h] BYREF
  void *v45; // [rsp+78h] [rbp-88h] BYREF
  LPPROC_THREAD_ATTRIBUTE_LIST lpAttributeList; // [rsp+80h] [rbp-80h]
  _PROCESS_INFORMATION ProcessInformation; // [rsp+88h] [rbp-78h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v49[5]; // [rsp+B8h] [rbp-48h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+E0h] [rbp-20h] BYREF
  LPPROC_THREAD_ATTRIBUTE_LIST v51; // [rsp+148h] [rbp+48h]
  _BYTE v52[16]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v53[8]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v54[128]; // [rsp+168h] [rbp+68h] BYREF
  _BYTE v55[104]; // [rsp+1E8h] [rbp+E8h] BYREF
  LPWSTR lpBuffer[2]; // [rsp+250h] [rbp+150h] BYREF
  UINT uSize[2]; // [rsp+260h] [rbp+160h]
  unsigned __int64 v58; // [rsp+268h] [rbp+168h]
  LPWSTR lpCommandLine[4]; // [rsp+270h] [rbp+170h] BYREF
  _BYTE v60[32]; // [rsp+290h] [rbp+190h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  v49[2] = -2LL;
  SecurityAttributes.nLength = 24;
  SecurityAttributes.lpSecurityDescriptor = 0LL;
  SecurityAttributes.bInheritHandle = 1;
  v44 = 0LL;
  wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
    (void **)&v44,
    0,
    0LL,
    &SecurityAttributes,
    0LL);
  v9 = std::wstring::wstring((__int64)v60, a4);
  if ( *(_QWORD *)(v9 + 24) >= 8uLL )
    v9 = *(_QWORD *)v9;
  v10 = (char *)CreateFileW((LPCWSTR)v9, 0x40000000u, 0, &SecurityAttributes, 1u, 0, 0LL);
  v49[3] = v10;
  std::wstring::_Tidy_deallocate((__int64)v60);
  v12 = v44;
  if ( ((unsigned __int64)(v10 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x3DB,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                  v11);
    goto LABEL_48;
  }
  v49[0] = v44;
  v49[1] = v10;
  *(_QWORD *)&v43 = v49;
  v43 = *(_OWORD *)gsl::span<void * const,-1>::span<void * const,-1>(lpCommandLine, (__int64 *)&v43);
  Microsoft::Diagnostics::Utils::Os::BuildInheritHandleAttributeList((__int64)&v45, (__int64)&v43);
  pProcessMachine[0] = 0;
  std::wstring::wstring((__int64)lpBuffer, 0x104uLL, 0LL);
  if ( IsWow64Process2(*a2, pProcessMachine, 0LL) )
  {
    v17 = (WCHAR *)lpBuffer;
    if ( pProcessMachine[0] )
    {
      if ( v58 >= 8 )
        v17 = lpBuffer[0];
      SystemWow64Directory2W = GetSystemWow64Directory2W(v17, uSize[0], pProcessMachine[0]);
    }
    else
    {
      if ( v58 >= 8 )
        v17 = lpBuffer[0];
      SystemWow64Directory2W = GetSystemDirectoryW(v17, uSize[0]);
    }
    if ( !SystemWow64Directory2W )
    {
      v16 = 1016LL;
      goto LABEL_16;
    }
    v19 = SystemWow64Directory2W;
    if ( (unsigned __int64)SystemWow64Directory2W >= *(_QWORD *)uSize )
    {
      LastError = -2147024774;
      v20 = 1017LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
        (const char *)LastError);
      goto LABEL_44;
    }
    v21 = lpBuffer;
    if ( v58 >= 8 )
      v21 = (LPWSTR *)lpBuffer[0];
    if ( !*(_WORD *)v21 )
    {
      LastError = -2147024735;
      v20 = 1018LL;
      goto LABEL_23;
    }
    v22 = lpBuffer;
    if ( v58 >= 8 )
      v22 = (LPWSTR *)lpBuffer[0];
    *(_QWORD *)uSize = v19;
    *((_WORD *)v22 + v19) = 0;
    *(_QWORD *)&v43 = L"werfaultsecure.exe";
    *((_QWORD *)&v43 + 1) = 18LL;
    Microsoft::Diagnostics::Utils::String::AppendPath(lpBuffer, (__int64)&v43);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpBuffer, 1);
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v52);
    v23 = lpBuffer;
    if ( v58 >= 8 )
      v23 = (LPWSTR *)lpBuffer[0];
    v24 = std::_Insert_string<wchar_t,std::char_traits<wchar_t>,unsigned __int64>(
            (__int64)v53,
            (__int64)v23,
            *(unsigned __int64 *)uSize);
    v25 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v24, (__int64)L" /h /s /pid ");
    v26 = std::wostream::operator<<(v25, a1);
    v27 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v26, (__int64)L" /type ");
    v28 = std::wostream::operator<<(v27, a3);
    v29 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v28, (__int64)L" /encfile ");
    v30 = std::wostream::operator<<(v29, v10);
    v31 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v30, (__int64)L" /cancel ");
    std::wostream::operator<<(v31, v12);
    memset_0(&StartupInfo.lpReserved, 0, sizeof(_STARTUPINFOW));
    memset(&ProcessInformation, 0, sizeof(ProcessInformation));
    StartupInfo.cb = 112;
    v51 = lpAttributeList;
    std::wstringbuf::str((__int64)v54, (__int64)lpCommandLine);
    v32 = (WCHAR *)lpCommandLine;
    if ( lpCommandLine[3] >= (LPWSTR)8 )
      v32 = lpCommandLine[0];
    v33 = !CreateProcessW(0LL, v32, 0LL, 0LL, 1, 0xC0000u, 0LL, 0LL, &StartupInfo, &ProcessInformation);
    std::wstring::_Tidy_deallocate((__int64)lpCommandLine);
    if ( v33 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x414,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                    v34);
LABEL_43:
      std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::~basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v55);
      std::wios::~wios<wchar_t,std::char_traits<wchar_t>>(v55);
      goto LABEL_44;
    }
    hProcess = (char *)ProcessInformation.hProcess;
    hThread = (char *)ProcessInformation.hThread;
    if ( Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(ProcessInformation.hProcess, a5) )
    {
      ExitCode[0] = 0;
      if ( GetExitCodeProcess(hProcess, ExitCode) )
      {
        LastError = ExitCode[0];
        if ( (ExitCode[0] & 0x80000000) != 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x426,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
            (const char *)ExitCode[0]);
        goto LABEL_39;
      }
      v38 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x425,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
              v39);
    }
    else
    {
      wil::details::SetEvent(v12, v37);
      v38 = wil::details::in1diag3::Return_Win32(
              retaddr,
              1056LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
              (const char *)0x5B4);
    }
    LastError = v38;
LABEL_39:
    if ( (unsigned __int64)(hThread - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(hThread);
    if ( (unsigned __int64)(hProcess - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(hProcess);
    goto LABEL_43;
  }
  v16 = 1005LL;
LABEL_16:
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)v16,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                v15);
LABEL_44:
  std::wstring::_Tidy_deallocate((__int64)lpBuffer);
  if ( lpAttributeList )
    DeleteProcThreadAttributeList(lpAttributeList);
  if ( v45 )
    operator delete(v45);
LABEL_48:
  if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v10);
  if ( v12 )
    wil::details::CloseHandle(v12, v13);
  return LastError;
}
