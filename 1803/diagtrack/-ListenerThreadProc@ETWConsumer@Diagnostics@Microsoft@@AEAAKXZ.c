/*
 * XREFs of ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801589D0
 * Callers:
 *     ?StaticListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x18015BC70 (-StaticListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180006000 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180036370 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180037914 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180037AA0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18005B8D4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     _lambda_c91458ce1469af4f391edb829180a099_::operator() @ 0x180154B50 (_lambda_c91458ce1469af4f391edb829180a099_--operator().c)
 *     ?EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180156378 (-EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?HandleSessionError@ETWConsumer@Diagnostics@Microsoft@@AEBAXJ@Z @ 0x1801582B8 (-HandleSessionError@ETWConsumer@Diagnostics@Microsoft@@AEBAXJ@Z.c)
 *     ?SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015B51C (-SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015B898 (-StartEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StopAutoLoggerDiagTrackListener@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015BCD0 (-StopAutoLoggerDiagTrackListener@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801761F8 (-StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017634C (-StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801BDAAC (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x1801BDB00 (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc(Microsoft::Diagnostics::ETWConsumer *this)
{
  Microsoft::Diagnostics::TriggerAggregator *v2; // rbx
  char v3; // si
  unsigned int v4; // edx
  bool v5; // r8
  void *v6; // rdx
  const GUID *v7; // r8
  const char *v8; // r9
  HANDLE Thread; // rax
  const char *v10; // r9
  char *v11; // rcx
  wil *v12; // rcx
  __int64 result; // rax
  int v14; // eax
  int v15; // eax
  signed int v16; // eax
  const GUID *v17; // r8
  const GUID *v18; // r9
  char v19; // al
  unsigned int v20; // ebx
  __int64 v21; // r9
  unsigned int v22; // eax
  unsigned int v23; // eax
  char *v25; // [rsp+30h] [rbp-E8h] BYREF
  HANDLE hObject; // [rsp+38h] [rbp-E0h] BYREF
  Microsoft::Diagnostics::ETWConsumer *v27; // [rsp+40h] [rbp-D8h] BYREF
  char v28; // [rsp+48h] [rbp-D0h]
  unsigned int v29; // [rsp+50h] [rbp-C8h]
  void **p_hObject; // [rsp+58h] [rbp-C0h]
  char v31; // [rsp+60h] [rbp-B8h]
  Microsoft::Diagnostics::ETWConsumer *v32; // [rsp+68h] [rbp-B0h]
  char v33; // [rsp+70h] [rbp-A8h]
  ULONG64 HandleArray; // [rsp+78h] [rbp-A0h] BYREF
  Microsoft::Diagnostics::ETWConsumer *v35; // [rsp+80h] [rbp-98h]
  HANDLE TokenHandle; // [rsp+88h] [rbp-90h] BYREF
  char v37; // [rsp+90h] [rbp-88h]
  __int64 v38; // [rsp+98h] [rbp-80h]
  Microsoft::Diagnostics::ETWConsumer *v39; // [rsp+A0h] [rbp-78h]
  char v40; // [rsp+A8h] [rbp-70h]
  _BYTE v41[32]; // [rsp+B0h] [rbp-68h] BYREF
  char **v42; // [rsp+D0h] [rbp-48h]
  __int64 v43; // [rsp+D8h] [rbp-40h]
  _BYTE v44[32]; // [rsp+E0h] [rbp-38h] BYREF
  Microsoft::Diagnostics::ETWConsumer *retaddr; // [rsp+118h] [rbp+0h]

  v38 = -2LL;
  v35 = this;
  try
  {
    v2 = (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 1928);
    Microsoft::Diagnostics::TriggerAggregator::StartAggregation((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 1928));
    v32 = this;
    v33 = 1;
    v27 = this;
    v28 = 1;
    v3 = dword_1802D6908;
    v39 = this;
    v40 = 1;
    TokenHandle = 0LL;
    v37 = 0;
    Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege(&TokenHandle, v4, v5);
    Microsoft::Diagnostics::ETWConsumer::StartEtwSession(this);
    Microsoft::Diagnostics::ETWConsumer::SetupRealTimeTrace(this);
    Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)&TokenHandle);
    wil::details::SetEvent(*((wil::details **)this + 76), v6);
    hObject = 0LL;
    p_hObject = &hObject;
    v31 = 1;
    if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)xmmword_1802D67F8 + 4), 0x1D4C0u) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        266LL,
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
          (void *)0x118,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          v10);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        &hObject,
        Thread);
    }
    if ( (v3 & 1) != 0 )
    {
      while ( 1 )
      {
        Microsoft::Diagnostics::ETWConsumer::EnsureSessionIsRunning(this);
        v14 = _Mtx_lock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 512));
        if ( v14 )
          std::_Throw_C_error(v14);
        HandleArray = *((_QWORD *)this + 74);
        v15 = _Mtx_unlock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 512));
        if ( v15 )
          std::_Throw_C_error(v15);
        v16 = ProcessTrace(&HandleArray, 1u, 0LL, 0LL);
        if ( v16 > 0 )
          v16 = (unsigned __int16)v16 | 0x80070000;
        LODWORD(v25) = v16;
        if ( (unsigned int)hProvider > 4 )
        {
          if ( (qword_1802D0100 & 0x90) == 0 || (v19 = 1, (qword_1802D0108 & 0x90) != qword_1802D0108) )
            v19 = 0;
          if ( v19 )
          {
            v42 = &v25;
            v43 = 4LL;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802364E8, v17, v18, 3u, (EVENT_DATA_DESCRIPTOR *)v41);
          }
        }
        if ( *((_BYTE *)this + 601) )
          break;
        v21 = (unsigned int)v25;
        if ( (int)v25 >= 0 )
          v21 = 2147946601LL;
        v22 = wil::details::in1diag3::Log_Hr(
                retaddr,
                328LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                (const char *)v21);
        Microsoft::Diagnostics::ETWConsumer::HandleSessionError(this, v22);
      }
      v20 = (unsigned int)v25;
      if ( (int)((_DWORD)v25 + 0x80000000) < 0 || (_DWORD)v25 == -2147024890 )
      {
        if ( v31 && (char *)*p_hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
          Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*p_hObject, 0xFFFFFFFF);
        v12 = (wil *)hObject;
        if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
          CloseHandle(hObject);
        if ( v28 )
        {
          v28 = 0;
          lambda_c91458ce1469af4f391edb829180a099_::operator()((__int64 *)&v27);
        }
        if ( v33 )
          Microsoft::Diagnostics::TriggerAggregator::StopAggregation((Microsoft::Diagnostics::ETWConsumer *)((char *)v32 + 1928));
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x142,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          (const char *)(unsigned int)v25);
        if ( v31 && (char *)*p_hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
          Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*p_hObject, 0xFFFFFFFF);
        v12 = (wil *)hObject;
        if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
          CloseHandle(hObject);
        if ( v28 )
        {
          v28 = 0;
          lambda_c91458ce1469af4f391edb829180a099_::operator()((__int64 *)&v27);
        }
        if ( v33 )
          Microsoft::Diagnostics::TriggerAggregator::StopAggregation((Microsoft::Diagnostics::ETWConsumer *)((char *)v32 + 1928));
        result = v20;
      }
    }
    else
    {
      if ( (unsigned int)hProvider > 3 && (qword_1802D0100 & 0x90) != 0 && (qword_1802D0108 & 0x90) == qword_1802D0108 )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802364A7, v7, (LPCGUID)v8, 2u, (EVENT_DATA_DESCRIPTOR *)v44);
      v11 = (char *)hObject;
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      {
        Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(hObject, 0xFFFFFFFF);
        v11 = (char *)hObject;
      }
      if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v11);
      v28 = 0;
      lambda_c91458ce1469af4f391edb829180a099_::operator()((__int64 *)&v27);
      Microsoft::Diagnostics::TriggerAggregator::StopAggregation(v2);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    v23 = wil::ResultFromCaughtException(v12);
    v29 = v23;
    if ( v23 != -2147023781 && !*((_BYTE *)v35 + 601) )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        336LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)v23);
    return v29;
  }
  return result;
}
