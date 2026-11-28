/*
 * XREFs of ?SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801AE324
 * Callers:
 *     _lambda_c91458ce1469af4f391edb829180a099_::operator() @ 0x1801A6748 (_lambda_c91458ce1469af4f391edb829180a099_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012804 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _alloca_probe @ 0x18002C360 (_alloca_probe.c)
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x18003D144 (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800478F8 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801CDE34 (-Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?UpdateTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801CE44C (-UpdateTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ETWConsumer::SwitchSessionToLogFile(Microsoft::Diagnostics::ETWConsumer *this)
{
  Microsoft::Diagnostics::ETWConsumer *v1; // rdi
  const GUID *v2; // r8
  const GUID *v3; // r9
  const GUID *v4; // r8
  const GUID *v5; // r9
  wchar_t *v6; // r8
  int v7; // eax
  char v8; // si
  wil *v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  const GUID *v12; // r8
  const GUID *v13; // r9
  int v14; // [rsp+30h] [rbp-10F8h] BYREF
  Microsoft::Diagnostics::ETWConsumer *v15; // [rsp+38h] [rbp-10F0h]
  Microsoft::Diagnostics::ETWConsumer *v16; // [rsp+40h] [rbp-10E8h]
  char v17; // [rsp+48h] [rbp-10E0h]
  __int64 v18; // [rsp+50h] [rbp-10D8h]
  struct _EVENT_TRACE_PROPERTIES v19; // [rsp+60h] [rbp-10C8h] BYREF
  wchar_t v20[1028]; // [rsp+8D8h] [rbp-850h] BYREF
  wchar_t *pData[2]; // [rsp+10E0h] [rbp-48h] BYREF
  __int64 v22; // [rsp+10F0h] [rbp-38h]
  unsigned __int64 v23; // [rsp+10F8h] [rbp-30h]
  int *v24; // [rsp+1100h] [rbp-28h]
  int v25; // [rsp+1108h] [rbp-20h]
  int v26; // [rsp+110Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+1128h] [rbp+0h]

  v18 = -2LL;
  v1 = this;
  v15 = this;
  if ( !*((_QWORD *)this + 81) )
  {
    if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x90uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B848C, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    return;
  }
  v16 = this;
  v17 = 1;
  Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v14, 0);
  if ( (v14 & 1) == 0 )
  {
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x90uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B84D0, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
LABEL_19:
    Microsoft::Diagnostics::EtwSession::Stop((Microsoft::Diagnostics::ETWConsumer *)((char *)v1 + 616));
    return;
  }
  try
  {
    v22 = 0LL;
    v23 = 7LL;
    LOWORD(pData[0]) = 0;
    std::wstring::assign(
      (char *)pData,
      Microsoft::Diagnostics::ETWConsumer::k_dtAutoLoggerShutdownOutputLocation,
      0x4FuLL);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)pData, 1);
    memset_0(&v19, 0, 0x1078uLL);
    v19.Wnode.BufferSize = 4216;
    v19.Wnode.Flags = 0x20000;
    v19.LoggerNameOffset = 120;
    v19.LogFileNameOffset = 2168;
    v19.LogFileMode = 134217729;
    v6 = (wchar_t *)pData;
    if ( v23 >= 8 )
      v6 = pData[0];
    v7 = StringCchCopyW(v20, v22 + 1, v6);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        533LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)(unsigned int)v7);
    Microsoft::Diagnostics::EtwSession::UpdateTraceProperties(
      (Microsoft::Diagnostics::ETWConsumer *)((char *)v1 + 616),
      &v19);
    v8 = 0;
    v17 = 0;
    std::wstring::_Tidy_deallocate((__int64)pData);
  }
  catch ( ... )
  {
    v14 = wil::ResultFromCaughtException(v9);
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x90uLL) )
    {
      v24 = &v14;
      v25 = 4;
      v26 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B8510, v12, v13, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v8 = v17;
    v1 = v15;
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x90uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B8411, v10, v11, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  if ( v8 )
    goto LABEL_19;
}
