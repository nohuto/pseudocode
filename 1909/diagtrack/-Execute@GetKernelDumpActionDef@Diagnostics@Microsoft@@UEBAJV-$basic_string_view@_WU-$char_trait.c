/*
 * XREFs of ?Execute@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18027F970
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18004A994 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18004C8A0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004CB38 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x18004F50C (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x1800550D4 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18005F790 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800BB508 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VCollectedFileType@EnumDetails@23@@Z @ 0x18010C830 (-AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV-$basic_string_v.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023977C (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x1802397D4 (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall Microsoft::Diagnostics::GetKernelDumpActionDef::Execute(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  int appended; // eax
  unsigned int v6; // ebx
  const char *v7; // r9
  const WCHAR *v8; // rcx
  char *FileW; // rbx
  int v10; // eax
  unsigned __int64 v11; // rsi
  int Qword; // eax
  unsigned int v13; // edi
  __int64 v14; // rcx
  int v15; // eax
  const GUID *v16; // r8
  const GUID *v17; // r9
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int updated; // eax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  void *v27; // rcx
  __int64 v28; // r8
  const char *v29; // r9
  LPCWSTR *v30; // rax
  LPCWSTR *v31; // rax
  __int64 v32; // rdx
  const GUID *v33; // r8
  const GUID *v34; // r9
  __int64 v35; // rdx
  const GUID *v36; // r8
  const GUID *v37; // r9
  unsigned int v38; // edi
  unsigned int v39[4]; // [rsp+40h] [rbp-138h] BYREF
  HANDLE TokenHandle[2]; // [rsp+50h] [rbp-128h] BYREF
  int v41[4]; // [rsp+60h] [rbp-118h] BYREF
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+70h] [rbp-108h] BYREF
  __int64 v43; // [rsp+80h] [rbp-F8h] BYREF
  __int64 v44[5]; // [rsp+88h] [rbp-F0h] BYREF
  int InputBuffer[10]; // [rsp+B0h] [rbp-C8h] BYREF
  char *v46; // [rsp+D8h] [rbp-A0h]
  __int64 v47; // [rsp+E0h] [rbp-98h]
  unsigned int v48; // [rsp+E8h] [rbp-90h]
  LPCWSTR lpFileName[2]; // [rsp+F0h] [rbp-88h] BYREF
  void *v50; // [rsp+100h] [rbp-78h]
  unsigned __int64 v51; // [rsp+108h] [rbp-70h]
  _BYTE v52[32]; // [rsp+110h] [rbp-68h] BYREF
  char **v53; // [rsp+130h] [rbp-48h]
  __int64 v54; // [rsp+138h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  v44[1] = -2LL;
  if ( !*(_QWORD *)(a2 + 8) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
      (const char *)0x8007010BLL);
    return 2147942667LL;
  }
  try
  {
    std::wstring::wstring((__int64)lpFileName, (const void **)a2);
    *(_OWORD *)TokenHandle = *(_OWORD *)&Microsoft::Diagnostics::GetKernelDumpActionDef::k_kernelDumpFileName;
    appended = Microsoft::Diagnostics::Utils::String::AppendPath(lpFileName, (__int64)TokenHandle);
    v6 = appended;
    if ( appended < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x21,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
        (const char *)(unsigned int)appended);
      std::wstring::_Tidy_deallocate((__int64)lpFileName);
      return v6;
    }
    v8 = (const WCHAR *)lpFileName;
    if ( v51 >= 8 )
      v8 = lpFileName[0];
    FileW = (char *)CreateFileW(v8, 0xC0000000, 0, 0LL, 2u, 0x80u, 0LL);
    v44[2] = (__int64)FileW;
    InputBuffer[0] = 1;
    v48 = v48 & 0xFFFFFFF3 | 8;
    v46 = FileW;
    v47 = 0LL;
    v39[0] = -1073741595;
    v44[3] = (__int64)&Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex;
    v10 = _Mtx_lock((_Mtx_t)&Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex);
    if ( v10 )
      std::_Throw_C_error(v10);
    GetSystemTimeAsFileTime(SystemTimeAsFileTime);
    v11 = (unsigned __int64)SystemTimeAsFileTime[0];
    *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime = *(_OWORD *)&off_1802A4740;
    *(_OWORD *)v41 = *(_OWORD *)&off_1802A4730;
    Qword = Microsoft::Diagnostics::Utils::Registry::GetQword(
              HKEY_LOCAL_MACHINE,
              v41,
              (const void **)SystemTimeAsFileTime,
              &v43);
    v13 = Qword;
    if ( Qword == -2147024894 )
    {
      v14 = 0LL;
      v43 = 0LL;
    }
    else
    {
      if ( Qword < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x47,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
          (const char *)(unsigned int)Qword);
        v15 = _Mtx_unlock((_Mtx_t)&Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex);
        if ( v15 )
          std::_Throw_C_error(v15);
        if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(FileW);
        goto LABEL_50;
      }
      v14 = v43;
    }
    v44[0] = v11 - v14;
    if ( v11 - v14 > v11 )
    {
      Microsoft::Diagnostics::WideStringStream::operator<<(
        (void *)(a3 + 152),
        (__int64)L"Time interval check produced an underflow, likely due to a system time change. ");
      Microsoft::Diagnostics::WideStringStream::operator<<((void *)(a3 + 152), (__int64)L"Filetime interval: ");
      Microsoft::Diagnostics::WideStringStream::operator<<((_WORD *)(a3 + 152), v44[0]);
      Microsoft::Diagnostics::WideStringStream::operator<<((void *)(a3 + 152), (__int64)L"\r\n");
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 4uLL) )
      {
        v53 = (char **)v44;
        v54 = 8LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802EBCE8, v16, v17, 3u, (EVENT_DATA_DESCRIPTOR *)v52);
      }
      *(_OWORD *)v41 = *(_OWORD *)&off_1802A4740;
      *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime = *(_OWORD *)&off_1802A4730;
      v18 = Microsoft::Diagnostics::Utils::Registry::SetQword(
              HKEY_LOCAL_MACHINE,
              (__int64)SystemTimeAsFileTime,
              (const void **)v41,
              v11,
              0);
      v13 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x61,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
          (const char *)(unsigned int)v18);
        v19 = _Mtx_unlock((_Mtx_t)&Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex);
        if ( v19 )
          std::_Throw_C_error(v19);
        if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(FileW);
LABEL_50:
        std::wstring::_Tidy_deallocate((__int64)lpFileName);
        return v13;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x63,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
        (const char *)0x87C51041LL);
      v20 = _Mtx_unlock((_Mtx_t)&Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex);
      if ( v20 )
        std::_Throw_C_error(v20);
      if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(FileW);
LABEL_32:
      std::wstring::_Tidy_deallocate((__int64)lpFileName);
      return 2277838913LL;
    }
    if ( v11 - v14 <= 0xC92A69C000LL )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x67,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
        (const char *)0x87C51041LL);
      v21 = _Mtx_unlock((_Mtx_t)&Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex);
      if ( v21 )
        std::_Throw_C_error(v21);
      if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(FileW);
      goto LABEL_32;
    }
    TokenHandle[0] = 0LL;
    LOBYTE(TokenHandle[1]) = 0;
    updated = Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege(TokenHandle);
    v13 = updated;
    if ( updated < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
        (const char *)(unsigned int)updated);
      Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager(TokenHandle);
      v23 = _Mtx_unlock((_Mtx_t)&Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex);
      if ( v23 )
        std::_Throw_C_error(v23);
      if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(FileW);
      goto LABEL_50;
    }
    v39[0] = NtSystemDebugControl(SysDbgGetLiveKernelDump, InputBuffer, 0x40u, 0LL, 0, 0LL);
    *(_OWORD *)v41 = *(_OWORD *)&off_1802A4740;
    *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime = *(_OWORD *)&off_1802A4730;
    v24 = Microsoft::Diagnostics::Utils::Registry::SetQword(
            HKEY_LOCAL_MACHINE,
            (__int64)SystemTimeAsFileTime,
            (const void **)v41,
            v11,
            0);
    v13 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x78,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
        (const char *)(unsigned int)v24);
      Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager(TokenHandle);
      v25 = _Mtx_unlock((_Mtx_t)&Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex);
      if ( v25 )
        std::_Throw_C_error(v25);
      if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(FileW);
      goto LABEL_50;
    }
    Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager(TokenHandle);
    v26 = _Mtx_unlock((_Mtx_t)&Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex);
    if ( v26 )
      std::_Throw_C_error(v26);
    v27 = (void *)(a3 + 152);
    if ( (v39[0] & 0x80000000) != 0 )
    {
      Microsoft::Diagnostics::WideStringStream::operator<<(v27, (__int64)L"Kernel dump failed with NTSTATUS code: ");
      Microsoft::Diagnostics::WideStringStream::operator<<((_WORD *)(a3 + 152), v39[0]);
      Microsoft::Diagnostics::WideStringStream::operator<<((void *)(a3 + 152), (__int64)L"\r\n");
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 4uLL) )
      {
        v53 = (char **)v39;
        v54 = v35;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802EBC75, v36, v37, 3u, (EVENT_DATA_DESCRIPTOR *)v52);
      }
      if ( (v39[0] & 0x80000000) != 0 )
      {
        v38 = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0x99,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
                (const char *)v39[0]);
        if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(FileW);
        std::wstring::_Tidy_deallocate((__int64)lpFileName);
        return v38;
      }
      if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(FileW);
    }
    else
    {
      Microsoft::Diagnostics::WideStringStream::operator<<(v27, (__int64)L"Kernel dump succeeded with NTSTATUS code: ");
      Microsoft::Diagnostics::WideStringStream::operator<<((_WORD *)(a3 + 152), v39[0]);
      Microsoft::Diagnostics::WideStringStream::operator<<((void *)(a3 + 152), (__int64)L"\r\n");
      Microsoft::Diagnostics::WideStringStream::operator<<((void *)(a3 + 152), (__int64)L"Kernel dump saved to file: ");
      v30 = lpFileName;
      if ( v51 >= 8 )
        v30 = (LPCWSTR *)lpFileName[0];
      TokenHandle[0] = v30;
      TokenHandle[1] = v50;
      *(_OWORD *)v41 = *(_OWORD *)TokenHandle;
      Microsoft::Diagnostics::WideStringStream::AppendString((_QWORD *)(a3 + 152), (__int64)v41, v28, v29);
      Microsoft::Diagnostics::WideStringStream::operator<<((void *)(a3 + 152), (__int64)L"\r\n");
      v31 = lpFileName;
      if ( v51 >= 8 )
        v31 = (LPCWSTR *)lpFileName[0];
      TokenHandle[0] = v31;
      TokenHandle[1] = v50;
      *(_OWORD *)v41 = *(_OWORD *)TokenHandle;
      Microsoft::Diagnostics::EscalationWorkItemState::AddCollectedFileToBuilder(a3, (__int64)v41, 4);
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 4uLL) )
      {
        v53 = (char **)v39;
        v54 = v32;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802EBCAD, v33, v34, 3u, (EVENT_DATA_DESCRIPTOR *)v52);
      }
      if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(FileW);
    }
    std::wstring::_Tidy_deallocate((__int64)lpFileName);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9E,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
                           v7);
  }
  return result;
}
