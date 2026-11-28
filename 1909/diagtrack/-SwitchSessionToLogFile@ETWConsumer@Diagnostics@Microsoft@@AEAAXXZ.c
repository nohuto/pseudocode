/*
 * XREFs of ?SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801BB844
 * Callers:
 *     _lambda_c91458ce1469af4f391edb829180a099_::operator() @ 0x1801B4748 (_lambda_c91458ce1469af4f391edb829180a099_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012F04 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _alloca_probe @ 0x18002E100 (_alloca_probe.c)
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x18003E8B8 (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801D4D84 (-Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?UpdateTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801D5370 (-UpdateTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ETWConsumer::SwitchSessionToLogFile(Microsoft::Diagnostics::ETWConsumer *this)
{
  Microsoft::Diagnostics::ETWConsumer *v1; // rbx
  const GUID *v2; // r8
  const GUID *v3; // r9
  const GUID *v4; // r8
  const GUID *v5; // r9
  wchar_t *v6; // r8
  int v7; // eax
  char v8; // di
  wil *v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  const GUID *v12; // r8
  const GUID *v13; // r9
  int v14; // [rsp+30h] [rbp-1178h] BYREF
  Microsoft::Diagnostics::ETWConsumer *v15; // [rsp+38h] [rbp-1170h]
  Microsoft::Diagnostics::ETWConsumer *v16; // [rsp+40h] [rbp-1168h]
  char v17; // [rsp+48h] [rbp-1160h]
  __int64 v18; // [rsp+50h] [rbp-1158h]
  wchar_t *v19[5]; // [rsp+58h] [rbp-1150h] BYREF
  struct _EVENT_TRACE_PROPERTIES v20; // [rsp+80h] [rbp-1128h] BYREF
  wchar_t v21[1028]; // [rsp+8F8h] [rbp-8B0h] BYREF
  _QWORD v22[5]; // [rsp+1100h] [rbp-A8h] BYREF
  int v23; // [rsp+1128h] [rbp-80h]
  int v24; // [rsp+112Ch] [rbp-7Ch]
  _BYTE pData[32]; // [rsp+1130h] [rbp-78h] BYREF
  _BYTE v26[32]; // [rsp+1150h] [rbp-58h] BYREF
  _BYTE v27[32]; // [rsp+1170h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+11A8h] [rbp+0h]

  v18 = -2LL;
  v1 = this;
  v15 = this;
  if ( !*((_QWORD *)this + 81) )
  {
    if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x90uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E784B, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    return;
  }
  v16 = this;
  v17 = 1;
  if ( (dword_180386498 & 1) == 0 )
  {
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x90uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E788F, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)v26);
LABEL_19:
    Microsoft::Diagnostics::EtwSession::Stop((Microsoft::Diagnostics::ETWConsumer *)((char *)v1 + 616));
    return;
  }
  try
  {
    std::wstring::wstring(
      (__int64)v19,
      (const void **)&Microsoft::Diagnostics::ETWConsumer::k_dtAutoLoggerShutdownOutputLocation);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v19, 1);
    memset_0(&v20, 0, 0x1078uLL);
    v20.Wnode.BufferSize = 4216;
    v20.Wnode.Flags = 0x20000;
    v20.LoggerNameOffset = 120;
    v20.LogFileNameOffset = 2168;
    v20.LogFileMode = 134217729;
    v6 = (wchar_t *)v19;
    if ( v19[3] >= (wchar_t *)8 )
      v6 = v19[0];
    v7 = StringCchCopyW(v21, (size_t)v19[2] + 1, v6);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        535LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)(unsigned int)v7);
    Microsoft::Diagnostics::EtwSession::UpdateTraceProperties(
      (Microsoft::Diagnostics::ETWConsumer *)((char *)v1 + 616),
      &v20);
    v8 = 0;
    v17 = 0;
    std::wstring::_Tidy_deallocate((__int64)v19);
  }
  catch ( ... )
  {
    v14 = wil::ResultFromCaughtException(v9);
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x90uLL) )
    {
      v22[4] = &v14;
      v23 = 4;
      v24 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E78CF, v12, v13, 3u, (EVENT_DATA_DESCRIPTOR *)v22);
    }
    v8 = v17;
    v1 = v15;
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x90uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E77D0, v10, v11, 2u, (EVENT_DATA_DESCRIPTOR *)v27);
  if ( v8 )
    goto LABEL_19;
}
