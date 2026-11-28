/*
 * XREFs of ?GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DD8B8
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_9d06446b2701688cd7252bf60467a5f5_@@X$$V@std@@EEAAXXZ @ 0x1801DE760 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_9d06446b2701688cd7252bf60467a5f5_@@X$$V@std@@EEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001E648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18002913C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180040340 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18006E6AC (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800B15E8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800B7F24 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800C94EC (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800CB448 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800CB8B8 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800CDAE0 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800CE8C0 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1801417A4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801424FC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     memset_0 @ 0x1801649B8 (memset_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180174778 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180176044 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ArmFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DD11C (-ArmFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DD1A8 (-ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DuplicateInheritable@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAPEAXPEAXK@Z @ 0x1801DD4A8 (-DuplicateInheritable@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAPEAXPEAXK@Z.c)
 *     ?RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessReason@EnumDetails@23@@Z @ 0x1801DE270 (-RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessRea.c)
 *     ?UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801DE50C (-UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::GetChildProcessToReadyState(
        Microsoft::Diagnostics::RemoteAggregatorManager *this)
{
  std::_Mutex_base *v2; // rbx
  HANDLE CurrentProcess; // rax
  Microsoft::Diagnostics::RemoteAggregatorManager *v4; // rcx
  Microsoft::Diagnostics::RemoteAggregatorManager *v5; // rcx
  Microsoft::Diagnostics::RemoteAggregatorManager *v6; // rcx
  HANDLE *v7; // rdi
  void *v8; // rcx
  __int64 v9; // rdx
  const char *v10; // r9
  _TP_WAIT *v11; // rcx
  int v12; // eax
  DWORD ProcessId; // eax
  DWORD v14; // r9d
  DWORD v15; // eax
  const char *v16; // r9
  int *v17; // rax
  BOOL bInheritHandles; // [rsp+20h] [rbp-E0h]
  HANDLE v19; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE v20; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE v21; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+68h] [rbp-98h] BYREF
  DWORD LastError; // [rsp+70h] [rbp-90h] BYREF
  int v24; // [rsp+74h] [rbp-8Ch] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+78h] [rbp-88h] BYREF
  __int128 v26; // [rsp+90h] [rbp-70h]
  __m128i v27; // [rsp+A0h] [rbp-60h]
  int v28; // [rsp+B0h] [rbp-50h] BYREF
  void *v29; // [rsp+B8h] [rbp-48h]
  void *v30; // [rsp+C0h] [rbp-40h]
  void *v31; // [rsp+C8h] [rbp-38h]
  __int64 v32; // [rsp+D0h] [rbp-30h]
  __m128i v33; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v34; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v35; // [rsp+100h] [rbp+0h] BYREF
  __int128 v36; // [rsp+110h] [rbp+10h] BYREF
  __int128 v37; // [rsp+120h] [rbp+20h] BYREF
  __m128i v38; // [rsp+130h] [rbp+30h] BYREF
  __int128 v39; // [rsp+140h] [rbp+40h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v41[984]; // [rsp+1C0h] [rbp+C0h] BYREF
  _OWORD v42[3]; // [rsp+598h] [rbp+498h] BYREF
  HANDLE Handles[4]; // [rsp+5D0h] [rbp+4D0h] BYREF
  WCHAR CommandLine[56]; // [rsp+5F0h] [rbp+4F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+688h] [rbp+588h]

  v2 = (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1560);
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1560));
  if ( *((_BYTE *)this + 1640) )
  {
    std::_Mutex_base::unlock(v2);
    return;
  }
  std::_Mutex_base::unlock(v2);
  memset_0(&StartupInfo, 0, sizeof(StartupInfo));
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  wcscpy((wchar_t *)CommandLine, L"rundll32.exe diagtrack.dll,RunDll32Main ManagedHost");
  CurrentProcess = GetCurrentProcess();
  v21 = Microsoft::Diagnostics::RemoteAggregatorManager::DuplicateInheritable(v4, CurrentProcess, 0x100000u);
  v20 = Microsoft::Diagnostics::RemoteAggregatorManager::DuplicateInheritable(v5, *((void **)this + 115), 0);
  v19 = Microsoft::Diagnostics::RemoteAggregatorManager::DuplicateInheritable(v6, *((void **)this + 116), 0);
  v28 = 0;
  v29 = v21;
  v30 = v20;
  v31 = v19;
  v32 = *((_QWORD *)xmmword_180380860 + 1);
  ResetEvent(*((HANDLE *)this + 115));
  ResetEvent(*((HANDLE *)this + 116));
  _InterlockedExchangeAdd((volatile signed __int32 *)this + 364, 1u);
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1680));
  ++*((_DWORD *)this + 450);
  std::_Mutex_base::unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1680));
  v7 = (HANDLE *)((char *)this + 936);
  v8 = (void *)*((_QWORD *)this + 117);
  if ( !v8 || Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v8, 0) )
  {
    StartupInfo.lpReserved2 = (LPBYTE)&v28;
    StartupInfo.cbReserved2 = 40;
    if ( !CreateProcessW(0LL, CommandLine, 0LL, 0LL, 1, 0x8000400u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xB3,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\remoteaggregatormanager.cpp",
        v10);
      *(_QWORD *)&v26 = L"RemoteAggregatorManager_CreateProcessFailed_0";
      *((_QWORD *)&v26 + 1) = 45LL;
      v37 = v26;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v41,
        (__int64)&v37,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      LastError = GetLastError();
      v27.m128i_i64[0] = (__int64)L"TerminateProcessError";
      v27.m128i_i64[1] = 21LL;
      v38 = v27;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v41, v42, &v38, (char *)&LastError);
      v39 = 0LL;
      v17 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v24,
              (__int64)&v39);
      Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v41,
        *v17);
      SetEvent(*((HANDLE *)this + 116));
      Microsoft::Diagnostics::RemoteAggregatorManager::ArmStartTimer(this);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v41);
      goto LABEL_25;
    }
    CloseHandle(ProcessInformation.hThread);
    std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 944));
    v11 = (_TP_WAIT *)*((_QWORD *)this + 128);
    if ( v11 )
      SetThreadpoolWait(v11, ProcessInformation.hProcess, 0LL);
    std::_Mutex_base::unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 944));
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (__int64 *)this + 117,
      (__int64)ProcessInformation.hProcess);
    v22 = 0LL;
    v33 = *(__m128i *)&off_1802D91C0;
    v12 = Microsoft::Diagnostics::Utils::Registry::CreateKey(
            HKEY_LOCAL_MACHINE,
            &v33,
            (HKEY *)&v22,
            0LL,
            bInheritHandles,
            0);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0xC3,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\remoteaggregatormanager.cpp",
        (const char *)(unsigned int)v12);
      __debugbreak();
    }
    ProcessId = GetProcessId(*v7);
    v34 = *(_OWORD *)&off_1802D91B0;
    Microsoft::Diagnostics::Utils::Registry::SetDword(v22, &v34, ProcessId);
    v35 = *(_OWORD *)&off_1802D9190;
    Microsoft::Diagnostics::Utils::Registry::SetDword(v22, &v35, MEMORY[0x7FFE02C4]);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&v22);
    v36 = *(_OWORD *)&off_1802D9180;
    if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v36) || IsDebuggerPresent() )
      v14 = -1;
    else
      v14 = 300000;
    Handles[0] = *((HANDLE *)this + 115);
    Handles[1] = *((HANDLE *)this + 116);
    Handles[2] = *v7;
    v15 = WaitForMultipleObjects(3u, Handles, 0, v14);
    if ( !v15 )
    {
      Microsoft::Diagnostics::RemoteAggregatorManager::UpdateChildProcessReady(this, 1);
      if ( *((_QWORD *)this + 206) != *((_QWORD *)this + 207) )
        Microsoft::Diagnostics::RemoteAggregatorManager::ArmFlushTimer((PTP_TIMER *)this);
      goto LABEL_25;
    }
    if ( v15 <= 2 )
    {
      Microsoft::Diagnostics::RemoteAggregatorManager::ArmStartTimer(this);
      goto LABEL_25;
    }
    if ( v15 != 258 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xE6,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\remoteaggregatormanager.cpp",
        v16);
      __debugbreak();
    }
    v9 = 2LL;
  }
  else
  {
    v9 = 0LL;
  }
  Microsoft::Diagnostics::RemoteAggregatorManager::RestartChildProcess(this, v9);
LABEL_25:
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v19);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v20);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v21);
}
