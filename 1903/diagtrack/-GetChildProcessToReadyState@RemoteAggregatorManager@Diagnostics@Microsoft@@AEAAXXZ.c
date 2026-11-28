/*
 * XREFs of ?GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F4DBC
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_9d06446b2701688cd7252bf60467a5f5__void_::_Do_call @ 0x1800F6F90 (std--_Func_impl_no_alloc__lambda_9d06446b2701688cd7252bf60467a5f5__void_--_Do_call.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180036A0C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180037BD0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180038578 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180038B28 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800393D8 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18003B538 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003B850 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18003BCA4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18003CAF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?ArmFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F44E4 (-ArmFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F4594 (-ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DuplicateInheritable@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAPEAXPEAXK@Z @ 0x1800F48A4 (-DuplicateInheritable@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAPEAXPEAXK@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800F6B54 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800F6B54.c)
 *     ?UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800F6D04 (-UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801ADCB4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::GetChildProcessToReadyState(
        Microsoft::Diagnostics::RemoteAggregatorManager *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  int v3; // eax
  int v4; // eax
  int v5; // eax
  HANDLE CurrentProcess; // rax
  Microsoft::Diagnostics::RemoteAggregatorManager *v7; // rcx
  Microsoft::Diagnostics::RemoteAggregatorManager *v8; // rcx
  Microsoft::Diagnostics::RemoteAggregatorManager *v9; // rcx
  int v10; // eax
  int v11; // eax
  const char *v12; // r9
  HANDLE *v13; // rsi
  int v14; // eax
  HKEY v15; // rbx
  DWORD ProcessId; // eax
  DWORD v17; // edx
  BOOL v18; // ebx
  const char *v19; // r9
  _DWORD *v20; // rax
  int *v21; // rcx
  _DWORD *v22; // rax
  BOOL bInheritHandles; // [rsp+28h] [rbp-E0h]
  BOOL bInheritHandlesa; // [rsp+28h] [rbp-E0h]
  int dwCreationFlags; // [rsp+30h] [rbp-D8h]
  int dwCreationFlagsa; // [rsp+30h] [rbp-D8h]
  __int64 v27; // [rsp+58h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+68h] [rbp-A0h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+70h] [rbp-98h] BYREF
  int v31; // [rsp+88h] [rbp-80h] BYREF
  _DWORD v32[3]; // [rsp+8Ch] [rbp-7Ch] BYREF
  __int128 v33; // [rsp+98h] [rbp-70h]
  __m128i v34; // [rsp+A8h] [rbp-60h]
  __int128 v35; // [rsp+B8h] [rbp-50h]
  __m128i v36; // [rsp+C8h] [rbp-40h]
  int v37; // [rsp+D8h] [rbp-30h] BYREF
  HANDLE v38; // [rsp+E0h] [rbp-28h]
  HANDLE v39; // [rsp+E8h] [rbp-20h]
  HANDLE v40; // [rsp+F0h] [rbp-18h]
  __int64 v41; // [rsp+F8h] [rbp-10h]
  __int64 v42; // [rsp+100h] [rbp-8h]
  __int128 v43; // [rsp+108h] [rbp+0h] BYREF
  __int128 v44; // [rsp+118h] [rbp+10h] BYREF
  __int128 v45; // [rsp+128h] [rbp+20h] BYREF
  __int128 v46; // [rsp+138h] [rbp+30h] BYREF
  __int128 v47; // [rsp+148h] [rbp+40h] BYREF
  __m128i v48; // [rsp+158h] [rbp+50h] BYREF
  __int128 v49; // [rsp+168h] [rbp+60h] BYREF
  __int128 v50; // [rsp+178h] [rbp+70h] BYREF
  __m128i v51; // [rsp+188h] [rbp+80h] BYREF
  __int128 v52; // [rsp+198h] [rbp+90h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+1A8h] [rbp+A0h] BYREF
  int v54[246]; // [rsp+218h] [rbp+110h] BYREF
  __m128i v55[3]; // [rsp+5F0h] [rbp+4E8h] BYREF
  int v56[246]; // [rsp+628h] [rbp+520h] BYREF
  __m128i v57[3]; // [rsp+A00h] [rbp+8F8h] BYREF
  WCHAR CommandLine[56]; // [rsp+A38h] [rbp+930h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+AD0h] [rbp+9C8h]

  v42 = -2LL;
  v2 = (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1400);
  v3 = _Mtx_lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1400));
  if ( v3 )
    std::_Throw_C_error(v3);
  if ( *((_BYTE *)this + 1480) )
  {
    v4 = _Mtx_unlock(v2);
    if ( v4 )
      std::_Throw_C_error(v4);
    return;
  }
  v5 = _Mtx_unlock(v2);
  if ( v5 )
    std::_Throw_C_error(v5);
  memset_0(&StartupInfo, 0, sizeof(StartupInfo));
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  wcscpy((wchar_t *)CommandLine, L"rundll32.exe diagtrack.dll,RunDll32Main ManagedHost");
  v37 = 0;
  CurrentProcess = GetCurrentProcess();
  v38 = Microsoft::Diagnostics::RemoteAggregatorManager::DuplicateInheritable(v7, CurrentProcess, 0x100000u);
  v39 = Microsoft::Diagnostics::RemoteAggregatorManager::DuplicateInheritable(v8, *((void **)this + 115), 0);
  v40 = Microsoft::Diagnostics::RemoteAggregatorManager::DuplicateInheritable(v9, *((void **)this + 116), 0);
  v41 = *((_QWORD *)*(&xmmword_1803812B0 + 1) + 1);
  ResetEvent(*((HANDLE *)this + 115));
  ResetEvent(*((HANDLE *)this + 116));
  _InterlockedExchangeAdd((volatile signed __int32 *)this + 324, 1u);
  v10 = _Mtx_lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1520));
  if ( v10 )
    std::_Throw_C_error(v10);
  ++*((_DWORD *)this + 410);
  v11 = _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1520));
  if ( v11 )
    std::_Throw_C_error(v11);
  StartupInfo.lpReserved2 = (LPBYTE)&v37;
  StartupInfo.cbReserved2 = 40;
  if ( !CreateProcessW(0LL, CommandLine, 0LL, 0LL, 1, 0x8000400u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x93,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\remoteaggregatormanager.cpp",
      v12);
    *(_QWORD *)&v35 = L"RemoteAggregatorManager_CreateProcessFailed_0";
    *((_QWORD *)&v35 + 1) = 45LL;
    v50 = v35;
    LOBYTE(dwCreationFlags) = 0;
    LOBYTE(bInheritHandles) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (unsigned int)v56,
      (unsigned int)&v50,
      0x1000000,
      0,
      bInheritHandles,
      dwCreationFlags,
      0);
    LODWORD(v29) = GetLastError();
    v36.m128i_i64[0] = (__int64)L"TerminateProcessError";
    v36.m128i_i64[1] = 21LL;
    v51 = v36;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v56, v57, &v51, (__int64)&v29);
    v52 = 0LL;
    v22 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            v32,
            (__int64)&v52);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (Microsoft::Diagnostics::AsimovSyntheticEvent *)v56,
      *v22);
    SetEvent(*((HANDLE *)this + 116));
    Microsoft::Diagnostics::RemoteAggregatorManager::ArmStartTimer(this);
    v21 = v56;
LABEL_32:
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v21);
    return;
  }
  CloseHandle(ProcessInformation.hThread);
  SetThreadpoolWait(*((PTP_WAIT *)this + 118), ProcessInformation.hProcess, 0LL);
  v13 = (HANDLE *)((char *)this + 936);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (void **)this + 117,
    ProcessInformation.hProcess);
  hKey = 0LL;
  v43 = *(_OWORD *)&off_18029B830;
  v14 = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v43, &hKey, 0LL, bInheritHandles, 0);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      163LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\remoteaggregatormanager.cpp",
      (const char *)(unsigned int)v14);
    __debugbreak();
  }
  v44 = *(_OWORD *)&off_18029B810;
  v15 = hKey;
  ProcessId = GetProcessId(*v13);
  Microsoft::Diagnostics::Utils::Registry::SetDword(v15, &v44, ProcessId);
  v45 = *(_OWORD *)&off_18029B820;
  Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, &v45, (unsigned int)MEMORY[0x7FFE02C4]);
  if ( hKey )
    RegCloseKey(hKey);
  v46 = *(_OWORD *)&off_18029B7F0;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v46) || IsDebuggerPresent() )
    v17 = -1;
  else
    v17 = 300000;
  if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 115), v17) )
  {
    v18 = TerminateProcess(*v13, 0x7Fu);
    if ( v18 )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xB3,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\remoteaggregatormanager.cpp",
        v19);
    *(_QWORD *)&v33 = L"RemoteAggregatorManager_StartupHang_0";
    *((_QWORD *)&v33 + 1) = 37LL;
    v47 = v33;
    LOBYTE(dwCreationFlagsa) = 0;
    LOBYTE(bInheritHandlesa) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (unsigned int)v54,
      (unsigned int)&v47,
      0x1000000,
      0,
      bInheritHandlesa,
      dwCreationFlagsa,
      0);
    if ( v18 )
      LODWORD(v27) = 0;
    else
      LODWORD(v27) = GetLastError();
    v34.m128i_i64[0] = (__int64)L"TerminateProcessError";
    v34.m128i_i64[1] = 21LL;
    v48 = v34;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v54, v55, &v48, (__int64)&v27);
    v49 = 0LL;
    v20 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            &v31,
            (__int64)&v49);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (Microsoft::Diagnostics::AsimovSyntheticEvent *)v54,
      *v20);
    SetEvent(*((HANDLE *)this + 116));
    Microsoft::Diagnostics::RemoteAggregatorManager::ArmStartTimer(this);
    v21 = v54;
    goto LABEL_32;
  }
  Microsoft::Diagnostics::RemoteAggregatorManager::UpdateChildProcessReady(this, 1);
  if ( *((_QWORD *)this + 186) != *((_QWORD *)this + 187) )
    Microsoft::Diagnostics::RemoteAggregatorManager::ArmFlushTimer((PTP_TIMER *)this);
}
