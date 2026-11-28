/*
 * XREFs of ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801AA988
 * Callers:
 *     ?StaticListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1801ADF70 (-StaticListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800431EC (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180043338 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180044F64 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800452F0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180045AC4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800478F8 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18006D938 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     _lambda_c91458ce1469af4f391edb829180a099_::operator() @ 0x1801A6748 (_lambda_c91458ce1469af4f391edb829180a099_--operator().c)
 *     ?EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A7E10 (-EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?HandleSessionError@ETWConsumer@Diagnostics@Microsoft@@AEBAXJ@Z @ 0x1801AA34C (-HandleSessionError@ETWConsumer@Diagnostics@Microsoft@@AEBAXJ@Z.c)
 *     ?SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801AD7B4 (-SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801ADBAC (-StartEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StopAutoLoggerDiagTrackListener@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801ADFD4 (-StopAutoLoggerDiagTrackListener@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801CB0C4 (-StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801CB284 (-StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021AFB8 (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x18021B010 (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc(Microsoft::Diagnostics::ETWConsumer *this)
{
  Microsoft::Diagnostics::TriggerAggregator *v2; // rbx
  Microsoft::Diagnostics::TriggerAggregator *v3; // rcx
  unsigned int v4; // edx
  bool v5; // r8
  void *v6; // rdx
  DWORD v7; // esi
  const char *v8; // r9
  HANDLE Thread; // rax
  const char *v10; // r9
  const GUID *v11; // r8
  const GUID *v12; // r9
  char *v13; // rcx
  wil *v14; // rcx
  __int64 result; // rax
  int v16; // eax
  int v17; // eax
  signed int v18; // eax
  const GUID *v19; // r8
  const GUID *v20; // r9
  unsigned int v21; // ebx
  __int64 v22; // r9
  unsigned int v23; // edx
  unsigned int v24; // eax
  char *v26; // [rsp+30h] [rbp-108h] BYREF
  HANDLE hObject; // [rsp+38h] [rbp-100h] BYREF
  Microsoft::Diagnostics::ETWConsumer *v28; // [rsp+40h] [rbp-F8h] BYREF
  char v29; // [rsp+48h] [rbp-F0h]
  _BYTE v30[4]; // [rsp+50h] [rbp-E8h] BYREF
  unsigned int v31; // [rsp+54h] [rbp-E4h]
  void **p_hObject; // [rsp+58h] [rbp-E0h]
  char v33; // [rsp+60h] [rbp-D8h]
  Microsoft::Diagnostics::ETWConsumer *v34; // [rsp+68h] [rbp-D0h]
  char v35; // [rsp+70h] [rbp-C8h]
  ULONG64 HandleArray; // [rsp+78h] [rbp-C0h] BYREF
  Microsoft::Diagnostics::ETWConsumer *v37; // [rsp+80h] [rbp-B8h]
  HANDLE TokenHandle; // [rsp+88h] [rbp-B0h] BYREF
  char v39; // [rsp+90h] [rbp-A8h]
  __int64 v40; // [rsp+98h] [rbp-A0h]
  Microsoft::Diagnostics::ETWConsumer *v41; // [rsp+A0h] [rbp-98h]
  char v42; // [rsp+A8h] [rbp-90h]
  __m128i v43; // [rsp+B0h] [rbp-88h] BYREF
  _BYTE v44[32]; // [rsp+C0h] [rbp-78h] BYREF
  char **v45; // [rsp+E0h] [rbp-58h]
  __int64 v46; // [rsp+E8h] [rbp-50h]
  _BYTE v47[32]; // [rsp+F0h] [rbp-48h] BYREF
  Microsoft::Diagnostics::ETWConsumer *retaddr; // [rsp+138h] [rbp+0h]

  v40 = -2LL;
  v37 = this;
  v2 = (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 2192);
  v3 = (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 2192);
  try
  {
    Microsoft::Diagnostics::TriggerAggregator::StartAggregation(v3);
    v34 = this;
    v35 = 1;
    v28 = this;
    v29 = 1;
    Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, v30, 0);
    v41 = this;
    v42 = 1;
    TokenHandle = 0LL;
    v39 = 0;
    Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege(&TokenHandle, v4, v5);
    Microsoft::Diagnostics::ETWConsumer::StartEtwSession(this);
    Microsoft::Diagnostics::ETWConsumer::SetupRealTimeTrace(this);
    Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)&TokenHandle);
    wil::details::SetEvent(*((wil::details **)this + 103), v6);
    hObject = 0LL;
    p_hObject = &hObject;
    v33 = 1;
    v7 = 90000;
    v43 = *(__m128i *)&off_18026F210;
    if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v43) )
      v7 = -1;
    if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)qword_180344F58 + 4), v7) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        259LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        v8);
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
      if ( !Thread )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x111,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          v10);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        &hObject,
        Thread);
    }
    if ( (v30[0] & 1) != 0 )
    {
      while ( 1 )
      {
        Microsoft::Diagnostics::ETWConsumer::EnsureSessionIsRunning(this);
        v16 = _Mtx_lock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 728));
        if ( v16 )
          std::_Throw_C_error(v16);
        HandleArray = *((_QWORD *)this + 101);
        v17 = _Mtx_unlock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 728));
        if ( v17 )
          std::_Throw_C_error(v17);
        v18 = ProcessTrace(&HandleArray, 1u, 0LL, 0LL);
        if ( v18 > 0 )
          v18 = (unsigned __int16)v18 | 0x80070000;
        LODWORD(v26) = v18;
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x90uLL) )
        {
          v45 = &v26;
          v46 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B8679, v19, v20, 3u, (EVENT_DATA_DESCRIPTOR *)v44);
        }
        if ( *((_BYTE *)this + 817) )
          break;
        v22 = (unsigned int)v26;
        if ( (int)v26 >= 0 )
          v22 = 2147946601LL;
        v23 = wil::details::in1diag3::Log_Hr(
                retaddr,
                321LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                (const char *)v22);
        Microsoft::Diagnostics::ETWConsumer::HandleSessionError(this, v23);
      }
      v21 = (unsigned int)v26;
      if ( (int)((_DWORD)v26 + 0x80000000) < 0 || (_DWORD)v26 == -2147024890 )
      {
        if ( v33 && (char *)*p_hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
          Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*p_hObject, 0xFFFFFFFF);
        v14 = (wil *)hObject;
        if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
          CloseHandle(hObject);
        if ( v29 )
        {
          v29 = 0;
          lambda_c91458ce1469af4f391edb829180a099_::operator()((__int64 *)&v28);
        }
        if ( v35 )
          Microsoft::Diagnostics::TriggerAggregator::StopAggregation((Microsoft::Diagnostics::ETWConsumer *)((char *)v34 + 2192));
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x13B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          (const char *)(unsigned int)v26);
        if ( v33 && (char *)*p_hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
          Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*p_hObject, 0xFFFFFFFF);
        v14 = (wil *)hObject;
        if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
          CloseHandle(hObject);
        if ( v29 )
        {
          v29 = 0;
          lambda_c91458ce1469af4f391edb829180a099_::operator()((__int64 *)&v28);
        }
        if ( v35 )
          Microsoft::Diagnostics::TriggerAggregator::StopAggregation((Microsoft::Diagnostics::ETWConsumer *)((char *)v34 + 2192));
        result = v21;
      }
    }
    else
    {
      if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x90uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B86AD, v11, v12, 2u, (EVENT_DATA_DESCRIPTOR *)v47);
      v13 = (char *)hObject;
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      {
        Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(hObject, 0xFFFFFFFF);
        v13 = (char *)hObject;
      }
      if ( (unsigned __int64)(v13 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v13);
      v29 = 0;
      lambda_c91458ce1469af4f391edb829180a099_::operator()((__int64 *)&v28);
      Microsoft::Diagnostics::TriggerAggregator::StopAggregation(v2);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    v24 = wil::ResultFromCaughtException(v14);
    v31 = v24;
    if ( v24 != -2147023781 && !*((_BYTE *)v37 + 817) )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        329LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)v24);
    return v31;
  }
  return result;
}
