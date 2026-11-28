/*
 * XREFs of ?SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015BFDC
 * Callers:
 *     _lambda_c91458ce1469af4f391edb829180a099_::operator() @ 0x180154B50 (_lambda_c91458ce1469af4f391edb829180a099_--operator().c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NPEAX@Z @ 0x18000D334 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     _alloca_probe @ 0x18001D970 (_alloca_probe.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031DAC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801795B4 (-Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?UpdateTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180179AF4 (-UpdateTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ETWConsumer::SwitchSessionToLogFile(
        Microsoft::Diagnostics::ETWConsumer *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  Microsoft::Diagnostics::ETWConsumer *v4; // rbx
  unsigned __int16 **v5; // r8
  int v6; // eax
  char v7; // di
  wil *v8; // rcx
  const GUID *v9; // r8
  const GUID *v10; // r9
  int v11; // [rsp+30h] [rbp-1178h] BYREF
  Microsoft::Diagnostics::ETWConsumer *v12; // [rsp+38h] [rbp-1170h]
  Microsoft::Diagnostics::ETWConsumer *v13; // [rsp+40h] [rbp-1168h]
  char v14; // [rsp+48h] [rbp-1160h]
  __int64 v15; // [rsp+50h] [rbp-1158h]
  unsigned __int16 *v16[5]; // [rsp+58h] [rbp-1150h] BYREF
  struct _EVENT_TRACE_PROPERTIES v17; // [rsp+80h] [rbp-1128h] BYREF
  unsigned __int16 v18[1028]; // [rsp+8F8h] [rbp-8B0h] BYREF
  _QWORD v19[5]; // [rsp+1100h] [rbp-A8h] BYREF
  int v20; // [rsp+1128h] [rbp-80h]
  int v21; // [rsp+112Ch] [rbp-7Ch]
  _BYTE pData[32]; // [rsp+1130h] [rbp-78h] BYREF
  _BYTE v23[32]; // [rsp+1150h] [rbp-58h] BYREF
  _BYTE v24[32]; // [rsp+1170h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+11A8h] [rbp+0h]

  v15 = -2LL;
  v4 = this;
  v12 = this;
  if ( !*((_QWORD *)this + 54) )
  {
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x90) != 0 && (qword_1802D0108 & 0x90) == qword_1802D0108 )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802362BA, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    return;
  }
  v13 = this;
  v14 = 1;
  if ( (dword_1802D6908 & 1) == 0 )
  {
    if ( (unsigned int)hProvider > 3 && (qword_1802D0100 & 0x90) != 0 && (qword_1802D0108 & 0x90) == qword_1802D0108 )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180236341, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)v23);
LABEL_22:
    Microsoft::Diagnostics::EtwSession::Stop((Microsoft::Diagnostics::ETWConsumer *)((char *)v4 + 400));
    return;
  }
  try
  {
    std::wstring::wstring(
      (char *)v16,
      L"%DiagtrackStorageRoot%\\ETLLogs\\ShutdownLogger\\AutoLogger-Diagtrack-Listener.etl");
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v16, 1);
    memset_0(&v17, 0, 0x1078uLL);
    v17.Wnode.BufferSize = 4216;
    v17.Wnode.Flags = 0x20000;
    v17.LoggerNameOffset = 120;
    v17.LogFileNameOffset = 2168;
    v17.LogFileMode = 134217729;
    v5 = v16;
    if ( v16[3] >= (unsigned __int16 *)8 )
      v5 = (unsigned __int16 **)v16[0];
    v6 = StringCchCopyW(v18, (size_t)v16[2] + 1, (size_t *)v5);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        540LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)(unsigned int)v6);
    Microsoft::Diagnostics::EtwSession::UpdateTraceProperties(
      (Microsoft::Diagnostics::ETWConsumer *)((char *)v4 + 400),
      &v17);
    v7 = 0;
    v14 = 0;
    std::wstring::_Tidy_deallocate((__int64)v16);
  }
  catch ( ... )
  {
    v11 = wil::ResultFromCaughtException(v8);
    if ( (unsigned int)hProvider > 3 && (qword_1802D0100 & 0x90) != 0 && (qword_1802D0108 & 0x90) == qword_1802D0108 )
    {
      v19[4] = &v11;
      v20 = 4;
      v21 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802362FE, v9, v10, 3u, (EVENT_DATA_DESCRIPTOR *)v19);
    }
    v7 = v14;
    v4 = v12;
  }
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x90) != 0 && (qword_1802D0108 & 0x90) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023623F, v9, v10, 2u, (EVENT_DATA_DESCRIPTOR *)v24);
  if ( v7 )
    goto LABEL_22;
}
