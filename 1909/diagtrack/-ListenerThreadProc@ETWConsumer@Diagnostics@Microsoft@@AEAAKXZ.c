/*
 * XREFs of ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801B7DE4
 * Callers:
 *     ?StaticListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1801BB4A0 (-StaticListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003BA10 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180043770 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800438BC (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800458D8 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180045C44 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180046078 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180055A1C (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     _lambda_c91458ce1469af4f391edb829180a099_::operator() @ 0x1801B4748 (_lambda_c91458ce1469af4f391edb829180a099_--operator().c)
 *     ?EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B5C60 (-EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?HandleSessionError@ETWConsumer@Diagnostics@Microsoft@@AEBAXJ@Z @ 0x1801B77B8 (-HandleSessionError@ETWConsumer@Diagnostics@Microsoft@@AEBAXJ@Z.c)
 *     ?SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801BAD14 (-SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801BB110 (-StartEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StopAutoLoggerDiagTrackListener@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801BB548 (-StopAutoLoggerDiagTrackListener@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801D1FCC (-StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801D218C (-StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023977C (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x1802397D4 (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc(Microsoft::Diagnostics::ETWConsumer *this)
{
  Microsoft::Diagnostics::TriggerAggregator *v2; // rbx
  Microsoft::Diagnostics::TriggerAggregator *v3; // rcx
  char v4; // si
  unsigned int v5; // edx
  bool v6; // r8
  void *v7; // rdx
  DWORD v8; // r14d
  const char *v9; // r9
  HANDLE Thread; // rax
  GUID *v11; // r9
  const GUID *v12; // r8
  wil *v13; // rcx
  __int64 result; // rax
  int v15; // eax
  int v16; // eax
  signed int v17; // eax
  const GUID *v18; // r8
  const GUID *v19; // r9
  unsigned int v20; // ebx
  __int64 v21; // r9
  unsigned int v22; // edx
  unsigned int v23; // eax
  char *v25; // [rsp+30h] [rbp-108h] BYREF
  HANDLE hObject; // [rsp+38h] [rbp-100h] BYREF
  Microsoft::Diagnostics::ETWConsumer *v27; // [rsp+40h] [rbp-F8h] BYREF
  char v28; // [rsp+48h] [rbp-F0h]
  unsigned int v29; // [rsp+50h] [rbp-E8h]
  void **p_hObject; // [rsp+58h] [rbp-E0h]
  char v31; // [rsp+60h] [rbp-D8h]
  Microsoft::Diagnostics::ETWConsumer *v32; // [rsp+68h] [rbp-D0h]
  char v33; // [rsp+70h] [rbp-C8h]
  ULONG64 HandleArray; // [rsp+78h] [rbp-C0h] BYREF
  Microsoft::Diagnostics::ETWConsumer *v35; // [rsp+80h] [rbp-B8h]
  HANDLE TokenHandle; // [rsp+88h] [rbp-B0h] BYREF
  char v37; // [rsp+90h] [rbp-A8h]
  __int64 v38; // [rsp+98h] [rbp-A0h]
  Microsoft::Diagnostics::ETWConsumer *v39; // [rsp+A0h] [rbp-98h]
  char v40; // [rsp+A8h] [rbp-90h]
  __int128 v41; // [rsp+B0h] [rbp-88h] BYREF
  _BYTE v42[32]; // [rsp+C0h] [rbp-78h] BYREF
  char **v43; // [rsp+E0h] [rbp-58h]
  __int64 v44; // [rsp+E8h] [rbp-50h]
  _BYTE v45[32]; // [rsp+F0h] [rbp-48h] BYREF
  Microsoft::Diagnostics::ETWConsumer *retaddr; // [rsp+138h] [rbp+0h]

  v38 = -2LL;
  v35 = this;
  v2 = (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 2096);
  v3 = (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 2096);
  try
  {
    Microsoft::Diagnostics::TriggerAggregator::StartAggregation(v3);
    v32 = this;
    v33 = 1;
    v27 = this;
    v28 = 1;
    v4 = dword_180386498;
    v39 = this;
    v40 = 1;
    TokenHandle = 0LL;
    v37 = 0;
    Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege(&TokenHandle, v5, v6);
    Microsoft::Diagnostics::ETWConsumer::StartEtwSession(this);
    Microsoft::Diagnostics::ETWConsumer::SetupRealTimeTrace(this);
    Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)&TokenHandle);
    wil::details::SetEvent(*((wil::details **)this + 103), v7);
    hObject = 0LL;
    p_hObject = &hObject;
    v31 = 1;
    v8 = 90000;
    v41 = *(_OWORD *)&off_1802A2A20;
    if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v41) )
      v8 = -1;
    if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)qword_180386358 + 4), v8) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        259LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        v9);
      __debugbreak();
    }
    if ( !*((_BYTE *)this + 80) )
    {
      Microsoft::Diagnostics::ETWConsumer::StopAutoLoggerDiagTrackListener(retaddr);
      Thread = CreateThread(
                 0LL,
                 0x8000uLL,
                 Microsoft::Diagnostics::ETWConsumer::StaticEtlProcessingThreadProc,
                 this,
                 0,
                 0LL);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        &hObject,
        Thread);
      v11 = (GUID *)hObject;
      if ( (((unsigned __int64)hObject + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
        goto LABEL_10;
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x112,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)hObject);
    }
    v11 = (GUID *)hObject;
LABEL_10:
    if ( (v4 & 1) != 0 )
    {
      while ( 1 )
      {
        Microsoft::Diagnostics::ETWConsumer::EnsureSessionIsRunning(this);
        v15 = _Mtx_lock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 728));
        if ( v15 )
          std::_Throw_C_error(v15);
        HandleArray = *((_QWORD *)this + 101);
        v16 = _Mtx_unlock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 728));
        if ( v16 )
          std::_Throw_C_error(v16);
        v17 = ProcessTrace(&HandleArray, 1u, 0LL, 0LL);
        if ( v17 > 0 )
          v17 = (unsigned __int16)v17 | 0x80070000;
        LODWORD(v25) = v17;
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x90uLL) )
        {
          v43 = &v25;
          v44 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E7A79, v18, v19, 3u, (EVENT_DATA_DESCRIPTOR *)v42);
        }
        if ( *((_BYTE *)this + 817) )
          break;
        v21 = (unsigned int)v25;
        if ( (int)v25 >= 0 )
          v21 = 2147946601LL;
        v22 = wil::details::in1diag3::Log_Hr(
                retaddr,
                322LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                (const char *)v21);
        Microsoft::Diagnostics::ETWConsumer::HandleSessionError(this, v22);
      }
      v20 = (unsigned int)v25;
      if ( (int)((_DWORD)v25 + 0x80000000) < 0 || (_DWORD)v25 == -2147024890 )
      {
        if ( v31 && (char *)*p_hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
          Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*p_hObject, 0xFFFFFFFF);
        v13 = (wil *)hObject;
        if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
          CloseHandle(hObject);
        if ( v28 )
        {
          v28 = 0;
          lambda_c91458ce1469af4f391edb829180a099_::operator()((__int64 *)&v27);
        }
        if ( v33 )
          Microsoft::Diagnostics::TriggerAggregator::StopAggregation((Microsoft::Diagnostics::ETWConsumer *)((char *)v32 + 2096));
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x13C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          (const char *)(unsigned int)v25);
        if ( v31 && (char *)*p_hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
          Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*p_hObject, 0xFFFFFFFF);
        v13 = (wil *)hObject;
        if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
          CloseHandle(hObject);
        if ( v28 )
        {
          v28 = 0;
          lambda_c91458ce1469af4f391edb829180a099_::operator()((__int64 *)&v27);
        }
        if ( v33 )
          Microsoft::Diagnostics::TriggerAggregator::StopAggregation((Microsoft::Diagnostics::ETWConsumer *)((char *)v32 + 2096));
        result = v20;
      }
    }
    else
    {
      if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x90uLL) )
      {
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E7A38, v12, v11, 2u, (EVENT_DATA_DESCRIPTOR *)v45);
        v11 = (GUID *)hObject;
      }
      if ( (unsigned __int64)&v11[-1].Data4[7] <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v11, 0xFFFFFFFF);
        v11 = (GUID *)hObject;
      }
      if ( (unsigned __int64)&v11[-1].Data4[7] <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v11);
      v28 = 0;
      lambda_c91458ce1469af4f391edb829180a099_::operator()((__int64 *)&v27);
      Microsoft::Diagnostics::TriggerAggregator::StopAggregation(v2);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    v23 = wil::ResultFromCaughtException(v13);
    v29 = v23;
    if ( v23 != -2147023781 && !*((_BYTE *)v35 + 817) )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        330LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)v23);
    return v29;
  }
  return result;
}
