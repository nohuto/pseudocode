/*
 * XREFs of ?DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x18024BC0C
 * Callers:
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEAVWideStringStream@23@@Z @ 0x18024C1C4 (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003AD4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012804 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18003A1A0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180040824 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180044F64 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x180045B78 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18006D938 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEB_W@Z @ 0x1800A1F84 (--$-6_WU-$char_traits@_W@std@@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@@0@AEAV10@PEB.c)
 *     ??$_Insert_string@_WU?$char_traits@_W@std@@_K@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@QEB_W_K@Z @ 0x1800A6334 (--$_Insert_string@_WU-$char_traits@_W@std@@_K@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std.c)
 *     ??0?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@H@Z @ 0x1800A7AE8 (--0-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UEAA@XZ @ 0x1800A916C (--1-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UEAA@XZ.c)
 *     ?str@?$basic_stringbuf@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x1800BF810 (-str@-$basic_stringbuf@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string@_W.c)
 *     ??$?0QEAX$01X@?$span@QEAX$0?0@gsl@@QEAA@AEBV?$span@QEAX$01@1@@Z @ 0x1800C6D18 (--$-0QEAX$01X@-$span@QEAX$0-0@gsl@@QEAA@AEBV-$span@QEAX$01@1@@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800C7694 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?BuildInheritHandleAttributeList@Os@Utils@Diagnostics@Microsoft@@CA?AUAttributeListAndMemory@1234@V?$span@QEAX$0?0@gsl@@@Z @ 0x1800C7898 (-BuildInheritHandleAttributeList@Os@Utils@Diagnostics@Microsoft@@CA-AUAttributeListAndMemory@123.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::DumpPplProcess(
        unsigned int a1,
        HANDLE *a2,
        unsigned int a3,
        __m128i *a4,
        DWORD a5)
{
  __m128i v9; // xmm1
  const WCHAR *p_lpFileName; // rcx
  char *v11; // rsi
  const char *v12; // r9
  wil::details *v13; // rdi
  const struct std::nothrow_t *v14; // rdx
  unsigned int LastError; // r15d
  const char *v16; // r9
  __int64 v17; // rdx
  WCHAR *v18; // rcx
  UINT SystemWow64Directory2W; // eax
  __int64 v20; // rcx
  __int64 v21; // rdx
  LPWSTR *v22; // rax
  LPWSTR *v23; // rax
  LPWSTR *v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  WCHAR *v33; // rdx
  bool v34; // bl
  const char *v35; // r9
  char *hProcess; // rbx
  char *hThread; // r14
  void *v38; // rdx
  unsigned int v39; // eax
  const char *v40; // r9
  USHORT pProcessMachine[2]; // [rsp+50h] [rbp-B0h] BYREF
  DWORD ExitCode[3]; // [rsp+54h] [rbp-ACh] BYREF
  __m128i v44; // [rsp+60h] [rbp-A0h] BYREF
  wil::details *v45; // [rsp+70h] [rbp-90h] BYREF
  void *v46; // [rsp+78h] [rbp-88h] BYREF
  LPPROC_THREAD_ATTRIBUTE_LIST lpAttributeList; // [rsp+80h] [rbp-80h]
  _PROCESS_INFORMATION ProcessInformation; // [rsp+88h] [rbp-78h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v50[4]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v51[3]; // [rsp+D8h] [rbp-28h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+F0h] [rbp-10h] BYREF
  LPPROC_THREAD_ATTRIBUTE_LIST v53; // [rsp+158h] [rbp+58h]
  _BYTE v54[16]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v55[8]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v56[128]; // [rsp+178h] [rbp+78h] BYREF
  _BYTE v57[104]; // [rsp+1F8h] [rbp+F8h] BYREF
  LPWSTR lpBuffer[2]; // [rsp+260h] [rbp+160h] BYREF
  UINT uSize[2]; // [rsp+270h] [rbp+170h]
  unsigned __int64 v60; // [rsp+278h] [rbp+178h]
  __int128 lpFileName; // [rsp+280h] [rbp+180h] BYREF
  __m128i si128; // [rsp+290h] [rbp+190h]
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  v50[2] = -2LL;
  SecurityAttributes.nLength = 24;
  SecurityAttributes.lpSecurityDescriptor = 0LL;
  SecurityAttributes.bInheritHandle = 1;
  v45 = 0LL;
  wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
    (void **)&v45,
    0,
    0LL,
    &SecurityAttributes);
  v9 = *a4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(lpFileName) = 0;
  std::wstring::assign((char *)&lpFileName, (const void *)v9.m128i_i64[0], _mm_srli_si128(v9, 8).m128i_u64[0]);
  p_lpFileName = (const WCHAR *)&lpFileName;
  if ( si128.m128i_i64[1] >= 8uLL )
    p_lpFileName = (const WCHAR *)lpFileName;
  v11 = (char *)CreateFileW(p_lpFileName, 0x40000000u, 0, &SecurityAttributes, 1u, 0, 0LL);
  v50[3] = v11;
  std::wstring::_Tidy_deallocate((__int64)&lpFileName);
  v13 = v45;
  if ( ((unsigned __int64)(v11 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x3D5,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                  v12);
    goto LABEL_48;
  }
  v50[0] = v45;
  v50[1] = v11;
  v44.m128i_i64[0] = (__int64)v50;
  v44 = *(__m128i *)gsl::span<void * const,-1>::span<void * const,-1>(v51, v44.m128i_i64);
  Microsoft::Diagnostics::Utils::Os::BuildInheritHandleAttributeList((__int64)&v46, (__int64)&v44);
  pProcessMachine[0] = 0;
  std::wstring::wstring((__int64)lpBuffer, 0x104uLL, 0LL);
  if ( IsWow64Process2(*a2, pProcessMachine, 0LL) )
  {
    v18 = (WCHAR *)lpBuffer;
    if ( pProcessMachine[0] )
    {
      if ( v60 >= 8 )
        v18 = lpBuffer[0];
      SystemWow64Directory2W = GetSystemWow64Directory2W(v18, uSize[0], pProcessMachine[0]);
    }
    else
    {
      if ( v60 >= 8 )
        v18 = lpBuffer[0];
      SystemWow64Directory2W = GetSystemDirectoryW(v18, uSize[0]);
    }
    if ( !SystemWow64Directory2W )
    {
      v17 = 1010LL;
      goto LABEL_16;
    }
    v20 = SystemWow64Directory2W;
    if ( (unsigned __int64)SystemWow64Directory2W >= *(_QWORD *)uSize )
    {
      LastError = -2147024774;
      v21 = 1011LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
        (const char *)LastError);
      goto LABEL_44;
    }
    v22 = lpBuffer;
    if ( v60 >= 8 )
      v22 = (LPWSTR *)lpBuffer[0];
    if ( !*(_WORD *)v22 )
    {
      LastError = -2147024735;
      v21 = 1012LL;
      goto LABEL_23;
    }
    *(_QWORD *)uSize = v20;
    v23 = lpBuffer;
    if ( v60 >= 8 )
      v23 = (LPWSTR *)lpBuffer[0];
    *((_WORD *)v23 + v20) = 0;
    v44.m128i_i64[0] = (__int64)L"werfaultsecure.exe";
    v44.m128i_i64[1] = 18LL;
    Microsoft::Diagnostics::Utils::String::AppendPath(lpBuffer, &v44);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpBuffer, 1);
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v54);
    v24 = lpBuffer;
    if ( v60 >= 8 )
      v24 = (LPWSTR *)lpBuffer[0];
    v25 = std::_Insert_string<wchar_t,std::char_traits<wchar_t>,unsigned __int64>(
            (__int64)v55,
            (__int64)v24,
            *(unsigned __int64 *)uSize);
    v26 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v25, (__int64)L" /h /s /pid ");
    v27 = std::wostream::operator<<(v26, a1);
    v28 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v27, (__int64)L" /type ");
    v29 = std::wostream::operator<<(v28, a3);
    v30 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v29, (__int64)L" /encfile ");
    v31 = std::wostream::operator<<(v30, v11);
    v32 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v31, (__int64)L" /cancel ");
    std::wostream::operator<<(v32, v13);
    memset_0(&StartupInfo.lpReserved, 0, sizeof(_STARTUPINFOW));
    memset(&ProcessInformation, 0, sizeof(ProcessInformation));
    StartupInfo.cb = 112;
    v53 = lpAttributeList;
    std::wstringbuf::str((__int64)v56, &lpFileName);
    v33 = (WCHAR *)&lpFileName;
    if ( si128.m128i_i64[1] >= 8uLL )
      v33 = (WCHAR *)lpFileName;
    v34 = CreateProcessW(0LL, v33, 0LL, 0LL, 1, 0xC0000u, 0LL, 0LL, &StartupInfo, &ProcessInformation);
    std::wstring::_Tidy_deallocate((__int64)&lpFileName);
    if ( !v34 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x40E,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                    v35);
LABEL_43:
      std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::~basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v57);
      std::wios::~wios<wchar_t,std::char_traits<wchar_t>>(v57);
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
            (void *)0x420,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
            (const char *)ExitCode[0]);
        goto LABEL_39;
      }
      v39 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x41F,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
              v40);
    }
    else
    {
      wil::details::SetEvent(v13, v38);
      v39 = wil::details::in1diag3::Return_Win32(
              retaddr,
              1050LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
              (const char *)0x5B4);
    }
    LastError = v39;
LABEL_39:
    if ( (unsigned __int64)(hThread - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(hThread);
    if ( (unsigned __int64)(hProcess - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(hProcess);
    goto LABEL_43;
  }
  v17 = 999LL;
LABEL_16:
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)v17,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                v16);
LABEL_44:
  std::wstring::_Tidy_deallocate((__int64)lpBuffer);
  if ( lpAttributeList )
    DeleteProcThreadAttributeList(lpAttributeList);
  if ( v46 )
    operator delete(v46, v14);
LABEL_48:
  if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v11);
  if ( v13 )
    wil::details::CloseHandle(v13, v14);
  return LastError;
}
