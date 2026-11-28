/*
 * XREFs of ?Execute@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x180019D80
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002D3C4 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002D3E0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18003BD28 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180041318 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z @ 0x180043614 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z @ 0x18004E654 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x1800517D4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@@Z @ 0x1800A8710 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801BDAAC (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x1801BDB00 (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801D3C9C (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 */

// Hidden C++ exception states: #wind=13 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::GetKernelDumpActionDef::Execute(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        Microsoft::Diagnostics::WideStringStream *a5)
{
  int appended; // esi
  const WCHAR *v8; // rcx
  unsigned __int64 v9; // r14
  int Qword; // eax
  unsigned int v11; // edx
  const GUID *v12; // r8
  const GUID *v13; // r9
  unsigned int v14; // esi
  unsigned __int64 v15; // rcx
  int v16; // eax
  unsigned int v17; // edi
  int updated; // eax
  unsigned int v19; // esi
  int v20; // eax
  unsigned int v21; // esi
  const GUID *v22; // r8
  const GUID *v23; // r9
  LPCWSTR *v24; // rdx
  unsigned int v25; // edi
  DWORD dwCreationDisposition; // [rsp+20h] [rbp-138h]
  DWORD dwCreationDispositionb; // [rsp+20h] [rbp-138h]
  DWORD dwCreationDispositiona; // [rsp+20h] [rbp-138h]
  LPCGUID pRelatedActivityId; // [rsp+40h] [rbp-118h] BYREF
  HANDLE FileW; // [rsp+48h] [rbp-110h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-108h] BYREF
  unsigned __int64 v32; // [rsp+58h] [rbp-100h] BYREF
  _QWORD v33[4]; // [rsp+60h] [rbp-F8h] BYREF
  int InputBuffer[10]; // [rsp+80h] [rbp-D8h] BYREF
  HANDLE v35; // [rsp+A8h] [rbp-B0h]
  __int64 v36; // [rsp+B0h] [rbp-A8h]
  unsigned int v37; // [rsp+B8h] [rbp-A0h]
  void *v38; // [rsp+C0h] [rbp-98h]
  LPCWSTR lpFileName[3]; // [rsp+C8h] [rbp-90h] BYREF
  unsigned __int64 v40; // [rsp+E0h] [rbp-78h]
  HANDLE TokenHandle; // [rsp+E8h] [rbp-70h] BYREF
  char v42; // [rsp+F0h] [rbp-68h]
  _BYTE v43[32]; // [rsp+108h] [rbp-50h] BYREF
  LPCGUID *p_pRelatedActivityId; // [rsp+128h] [rbp-30h]
  int v45; // [rsp+130h] [rbp-28h]
  int v46; // [rsp+134h] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v33[1] = -2LL;
  v38 = a2;
  if ( !a2[2] )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x29,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
      (const char *)0x8007010BLL);
    std::wstring::~wstring(a2);
    return 2147942667LL;
  }
  std::wstring::wstring((__int64)lpFileName, (__int64)a2);
  std::wstring::wstring((char *)&TokenHandle, L"kernel_dump.dmp");
  appended = Microsoft::Diagnostics::Utils::String::AppendPath(lpFileName, &TokenHandle);
  std::wstring::~wstring((unsigned __int64 *)&TokenHandle);
  if ( appended < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
      (const char *)(unsigned int)appended);
    std::wstring::~wstring((unsigned __int64 *)lpFileName);
    std::wstring::~wstring(a2);
    return (unsigned int)appended;
  }
  v8 = (const WCHAR *)lpFileName;
  if ( v40 >= 8 )
    v8 = lpFileName[0];
  FileW = CreateFileW(v8, 0xC0000000, 0, 0LL, 2u, 0x80u, 0LL);
  InputBuffer[0] = 1;
  v37 = v37 & 0xFFFFFFF3 | 8;
  v35 = FileW;
  v36 = 0LL;
  LODWORD(pRelatedActivityId) = -1073741595;
  v33[2] = &Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex;
  std::_Mutex_base::lock((std::_Mutex_base *)&Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v9 = (unsigned __int64)SystemTimeAsFileTime;
  Qword = Microsoft::Diagnostics::Utils::Registry::GetQword(
            HKEY_LOCAL_MACHINE,
            L"%DiagtrackRegistryRoot%\\Scenarios",
            L"LastKernelDumpTime",
            &v32);
  v14 = Qword;
  if ( Qword == -2147024894 )
  {
    v15 = 0LL;
    v32 = 0LL;
  }
  else
  {
    if ( Qword < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x51,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
        (const char *)(unsigned int)Qword);
      std::_Mutex_base::unlock((std::_Mutex_base *)&Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex);
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&FileW);
      std::wstring::~wstring((unsigned __int64 *)lpFileName);
      std::wstring::~wstring(a2);
      return v14;
    }
    v15 = v32;
  }
  v33[0] = v9 - v15;
  if ( v9 - v15 > v9 )
  {
    if ( a5 )
    {
      Microsoft::Diagnostics::WideStringStream::AppendString(
        a5,
        L"Time interval check produced an underflow, likely due to a system time change. ",
        0x4FuLL);
      Microsoft::Diagnostics::WideStringStream::AppendString(a5, L"Filetime interval: ", 0x13uLL);
      Microsoft::Diagnostics::WideStringStream::operator<<(a5);
      Microsoft::Diagnostics::WideStringStream::AppendString(a5, L"\r\n", 2uLL);
    }
    if ( (unsigned int)hProvider > 2 && (qword_1802D0100 & 4) != 0 && (qword_1802D0108 & 4) == qword_1802D0108 )
    {
      p_pRelatedActivityId = (LPCGUID *)v33;
      v45 = 8;
      v46 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023A5A5, v12, v13, 3u, (EVENT_DATA_DESCRIPTOR *)v43);
    }
    v16 = Microsoft::Diagnostics::Utils::Registry::SetQword(
            HKEY_LOCAL_MACHINE,
            L"%DiagtrackRegistryRoot%\\Scenarios",
            L"LastKernelDumpTime",
            v9,
            dwCreationDisposition);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
        (const char *)(unsigned int)v16);
      std::_Mutex_base::unlock((std::_Mutex_base *)&Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex);
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&FileW);
      std::wstring::~wstring((unsigned __int64 *)lpFileName);
      std::wstring::~wstring(a2);
      return v17;
    }
    goto LABEL_22;
  }
  if ( v9 - v15 <= 0xC92A69C000LL )
  {
LABEL_22:
    std::_Mutex_base::unlock((std::_Mutex_base *)&Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex);
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&FileW);
    std::wstring::~wstring((unsigned __int64 *)lpFileName);
    std::wstring::~wstring(a2);
    return 2277838913LL;
  }
  TokenHandle = 0LL;
  v42 = 0;
  updated = Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege(&TokenHandle, v11, (bool)v12);
  v19 = updated;
  if ( updated < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x79,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
      (const char *)(unsigned int)updated);
    Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)&TokenHandle);
    std::_Mutex_base::unlock((std::_Mutex_base *)&Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex);
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&FileW);
    std::wstring::~wstring((unsigned __int64 *)lpFileName);
    std::wstring::~wstring(a2);
    return v19;
  }
  LODWORD(pRelatedActivityId) = NtSystemDebugControl(SysDbgGetLiveKernelDump, InputBuffer, 0x40u, 0LL, 0, 0LL);
  v20 = Microsoft::Diagnostics::Utils::Registry::SetQword(
          HKEY_LOCAL_MACHINE,
          L"%DiagtrackRegistryRoot%\\Scenarios",
          L"LastKernelDumpTime",
          v9,
          dwCreationDispositionb);
  v21 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x85,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
      (const char *)(unsigned int)v20);
    Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)&TokenHandle);
    std::_Mutex_base::unlock((std::_Mutex_base *)&Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex);
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&FileW);
    std::wstring::~wstring((unsigned __int64 *)lpFileName);
    std::wstring::~wstring(a2);
    return v21;
  }
  Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)&TokenHandle);
  std::_Mutex_base::unlock((std::_Mutex_base *)&Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex);
  v23 = (const GUID *)(unsigned int)pRelatedActivityId;
  if ( (int)pRelatedActivityId < 0 )
  {
    if ( a5 )
    {
      Microsoft::Diagnostics::WideStringStream::AppendString(a5, L"Kernel dump failed with NTSTATUS code: ", 0x27uLL);
      Microsoft::Diagnostics::WideStringStream::operator<<(a5);
      Microsoft::Diagnostics::WideStringStream::AppendString(a5, L"\r\n", 2uLL);
      v23 = (const GUID *)(unsigned int)pRelatedActivityId;
    }
    if ( (unsigned int)hProvider > 2 && (qword_1802D0100 & 4) != 0 && (qword_1802D0108 & 4) == qword_1802D0108 )
    {
      p_pRelatedActivityId = &pRelatedActivityId;
      v45 = 4;
      v46 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023A532, v22, v23, 3u, (EVENT_DATA_DESCRIPTOR *)v43);
      v23 = (const GUID *)(unsigned int)pRelatedActivityId;
    }
    if ( (int)v23 < 0 )
    {
      v25 = wil::details::in1diag3::Return_NtStatus(
              retaddr,
              (void *)0xAA,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
              (const char *)v23,
              dwCreationDispositiona);
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&FileW);
      std::wstring::~wstring((unsigned __int64 *)lpFileName);
      std::wstring::~wstring(a2);
      return v25;
    }
  }
  else
  {
    if ( a5 )
    {
      Microsoft::Diagnostics::WideStringStream::AppendString(a5, L"Kernel dump succeeded with NTSTATUS code: ", 0x2AuLL);
      Microsoft::Diagnostics::WideStringStream::operator<<(a5);
      Microsoft::Diagnostics::WideStringStream::AppendString(a5, L"\r\n", 2uLL);
      Microsoft::Diagnostics::WideStringStream::AppendString(a5, L"Kernel dump saved to file: ", 0x1BuLL);
      v24 = lpFileName;
      if ( v40 >= 8 )
        v24 = (LPCWSTR *)lpFileName[0];
      Microsoft::Diagnostics::WideStringStream::AppendString(
        a5,
        (const unsigned __int16 *)v24,
        (unsigned __int64)lpFileName[2]);
      Microsoft::Diagnostics::WideStringStream::AppendString(a5, L"\r\n", 2uLL);
    }
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 4) != 0 && (qword_1802D0108 & 4) == qword_1802D0108 )
    {
      p_pRelatedActivityId = &pRelatedActivityId;
      v45 = 4;
      v46 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023A56A, v22, v23, 3u, (EVENT_DATA_DESCRIPTOR *)v43);
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&FileW);
  std::wstring::~wstring((unsigned __int64 *)lpFileName);
  std::wstring::~wstring(a2);
  return 0LL;
}
