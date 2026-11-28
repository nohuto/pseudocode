/*
 * XREFs of ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801AAA4C
 * Callers:
 *     wil::details::lambda_call__lambda_9511f1fe90c5def4536a93b049d5ad23___::_lambda_call__lambda_9511f1fe90c5def4536a93b049d5ad23___ @ 0x1801A97C4 (wil--details--lambda_call__lambda_9511f1fe90c5def4536a93b049d5ad23___--_lambda_call__lambda_9511.c)
 *     wil::details::lambda_call__lambda_d69cda5a4edf2154217f471d5210daee___::_lambda_call__lambda_d69cda5a4edf2154217f471d5210daee___ @ 0x1801A97E8 (wil--details--lambda_call__lambda_d69cda5a4edf2154217f471d5210daee___--_lambda_call__lambda_d69c.c)
 *     ?Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A9818 (-Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z @ 0x1801A9ABC (-OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z.c)
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1801AB288 (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180003810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x18004434C (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x18004F50C (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x18005A460 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x18005D8EC (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 */

void __fastcall Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(
        Microsoft::Diagnostics::RunningTraceInfo *this)
{
  const GUID *v1; // rbx
  void **v2; // rax
  void *v3; // rcx
  int v4; // eax
  void **v5; // rax
  void *v6; // rcx
  int v7; // eax
  void **v8; // rax
  void *v9; // rcx
  int v10; // eax
  void **v11; // rax
  void *v12; // rcx
  int v13; // eax
  void **v14; // rax
  void *v15; // rcx
  int v16; // eax
  void **v17; // rax
  void *v18; // rcx
  int v19; // eax
  void **v20; // rax
  void *v21; // rcx
  int v22; // eax
  void **v23; // rax
  void *v24; // rcx
  int v25; // eax
  void **v26; // rax
  void *v27; // rcx
  int v28; // eax
  void **v29; // rax
  void *v30; // rcx
  int v31; // eax
  void **v32; // rax
  void *v33; // rcx
  int v34; // eax
  void **v35; // rax
  void *v36; // rcx
  int v37; // eax
  const struct _TlgProvider_t *v38; // rcx
  const GUID *v39; // r8
  const GUID *v40; // r9
  int v41[4]; // [rsp+38h] [rbp-39h] BYREF
  int v42[4]; // [rsp+48h] [rbp-29h] BYREF
  int v43[4]; // [rsp+58h] [rbp-19h] BYREF
  __int64 v44; // [rsp+68h] [rbp-9h]
  unsigned __int64 v45[4]; // [rsp+70h] [rbp-1h] BYREF
  void *Src[4]; // [rsp+90h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v44 = -2LL;
  v1 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + *((unsigned __int8 *)this + 54);
  *(_QWORD *)v42 = &pwsz;
  *(_QWORD *)&v42[2] = 0LL;
  *(_OWORD *)v43 = (unsigned __int64)&pwsz;
  std::wstring::wstring((char *)v45, L"ScenarioId");
  *(GUID *)v42 = *v1;
  v2 = Microsoft::Diagnostics::operator+(Src, (const void **)v42, v45);
  v3 = v2;
  if ( (unsigned __int64)v2[3] >= 8 )
    v3 = *v2;
  *(_QWORD *)v42 = v3;
  *(_QWORD *)&v42[2] = v2[2];
  *(_OWORD *)v41 = *(_OWORD *)&off_1802A2900;
  v4 = Microsoft::Diagnostics::Utils::Registry::SetString(
         HKEY_LOCAL_MACHINE,
         (__int64)v41,
         (const void **)v42,
         (__int64 *)v43,
         0);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      348LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v4);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v45);
  std::wstring::wstring((char *)v45, L"StartTime");
  *(GUID *)v41 = *v1;
  v5 = Microsoft::Diagnostics::operator+(Src, (const void **)v41, v45);
  v6 = v5;
  if ( (unsigned __int64)v5[3] >= 8 )
    v6 = *v5;
  *(_QWORD *)v42 = v6;
  *(_QWORD *)&v42[2] = v5[2];
  *(_OWORD *)v41 = *(_OWORD *)v42;
  *(_OWORD *)v43 = *(_OWORD *)&off_1802A2900;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v43, (const void **)v41, 0LL, 0);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      349LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v7);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v45);
  std::wstring::wstring((char *)v45, L"SessionStartTime");
  *(GUID *)v41 = *v1;
  v8 = Microsoft::Diagnostics::operator+(Src, (const void **)v41, v45);
  v9 = v8;
  if ( (unsigned __int64)v8[3] >= 8 )
    v9 = *v8;
  *(_QWORD *)v42 = v9;
  *(_QWORD *)&v42[2] = v8[2];
  *(_OWORD *)v41 = *(_OWORD *)v42;
  *(_OWORD *)v43 = *(_OWORD *)&off_1802A2900;
  v10 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v43, (const void **)v41, 0LL, 0);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      350LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v10);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v45);
  std::wstring::wstring((char *)v45, L"StopTime");
  *(GUID *)v41 = *v1;
  v11 = Microsoft::Diagnostics::operator+(Src, (const void **)v41, v45);
  v12 = v11;
  if ( (unsigned __int64)v11[3] >= 8 )
    v12 = *v11;
  *(_QWORD *)v42 = v12;
  *(_QWORD *)&v42[2] = v11[2];
  *(_OWORD *)v41 = *(_OWORD *)v42;
  *(_OWORD *)v43 = *(_OWORD *)&off_1802A2900;
  v13 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v43, (const void **)v41, 0LL, 0);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      351LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v13);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v45);
  std::wstring::wstring((char *)v45, L"MinTraceDurationFiletime");
  *(GUID *)v41 = *v1;
  v14 = Microsoft::Diagnostics::operator+(Src, (const void **)v41, v45);
  v15 = v14;
  if ( (unsigned __int64)v14[3] >= 8 )
    v15 = *v14;
  *(_QWORD *)v42 = v15;
  *(_QWORD *)&v42[2] = v14[2];
  *(_OWORD *)v41 = *(_OWORD *)v42;
  *(_OWORD *)v43 = *(_OWORD *)&off_1802A2900;
  v16 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v43, (const void **)v41, 0LL, 0);
  if ( v16 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      352LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v16);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v45);
  std::wstring::wstring((char *)v45, L"HasStopTime");
  *(GUID *)v41 = *v1;
  v17 = Microsoft::Diagnostics::operator+(Src, (const void **)v41, v45);
  v18 = v17;
  if ( (unsigned __int64)v17[3] >= 8 )
    v18 = *v17;
  *(_QWORD *)v42 = v18;
  *(_QWORD *)&v42[2] = v17[2];
  *(_OWORD *)v41 = *(_OWORD *)v42;
  *(_OWORD *)v43 = *(_OWORD *)&off_1802A2900;
  v19 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v43, (const void **)v41, 0, 0);
  if ( v19 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      353LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v19);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v45);
  std::wstring::wstring((char *)v45, L"Priority");
  *(GUID *)v41 = *v1;
  v20 = Microsoft::Diagnostics::operator+(Src, (const void **)v41, v45);
  v21 = v20;
  if ( (unsigned __int64)v20[3] >= 8 )
    v21 = *v20;
  *(_QWORD *)v42 = v21;
  *(_QWORD *)&v42[2] = v20[2];
  *(_OWORD *)v41 = *(_OWORD *)v42;
  *(_OWORD *)v43 = *(_OWORD *)&off_1802A2900;
  v22 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v43, (const void **)v41, 0, 0);
  if ( v22 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      354LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v22);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v45);
  std::wstring::wstring((char *)v45, L"IsExclusive");
  *(GUID *)v41 = *v1;
  v23 = Microsoft::Diagnostics::operator+(Src, (const void **)v41, v45);
  v24 = v23;
  if ( (unsigned __int64)v23[3] >= 8 )
    v24 = *v23;
  *(_QWORD *)v42 = v24;
  *(_QWORD *)&v42[2] = v23[2];
  *(_OWORD *)v41 = *(_OWORD *)v42;
  *(_OWORD *)v43 = *(_OWORD *)&off_1802A2900;
  v25 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v43, (const void **)v41, 0, 0);
  if ( v25 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      355LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v25);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v45);
  std::wstring::wstring((char *)v45, L"IsAutoLogger");
  *(GUID *)v41 = *v1;
  v26 = Microsoft::Diagnostics::operator+(Src, (const void **)v41, v45);
  v27 = v26;
  if ( (unsigned __int64)v26[3] >= 8 )
    v27 = *v26;
  *(_QWORD *)v42 = v27;
  *(_QWORD *)&v42[2] = v26[2];
  *(_OWORD *)v41 = *(_OWORD *)v42;
  *(_OWORD *)v43 = *(_OWORD *)&off_1802A2900;
  v28 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v43, (const void **)v41, 0, 0);
  if ( v28 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      356LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v28);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v45);
  std::wstring::wstring((char *)v45, L"ProfileHash");
  *(GUID *)v41 = *v1;
  v29 = Microsoft::Diagnostics::operator+(Src, (const void **)v41, v45);
  v30 = v29;
  if ( (unsigned __int64)v29[3] >= 8 )
    v30 = *v29;
  *(_QWORD *)v42 = v30;
  *(_QWORD *)&v42[2] = v29[2];
  *(_OWORD *)v41 = *(_OWORD *)v42;
  *(_OWORD *)v43 = *(_OWORD *)&off_1802A2900;
  v31 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v43, (const void **)v41, 0LL, 0);
  if ( v31 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      357LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v31);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v45);
  std::wstring::wstring((char *)v45, L"IsThrottled");
  *(GUID *)v41 = *v1;
  v32 = Microsoft::Diagnostics::operator+(Src, (const void **)v41, v45);
  v33 = v32;
  if ( (unsigned __int64)v32[3] >= 8 )
    v33 = *v32;
  *(_QWORD *)v42 = v33;
  *(_QWORD *)&v42[2] = v32[2];
  *(_OWORD *)v41 = *(_OWORD *)v42;
  *(_OWORD *)v43 = *(_OWORD *)&off_1802A2900;
  v34 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v43, (const void **)v41, 0, 0);
  if ( v34 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      358LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v34);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v45);
  std::wstring::wstring((char *)v45, L"RequiredBufferSpace");
  *(GUID *)v41 = *v1;
  v35 = Microsoft::Diagnostics::operator+(Src, (const void **)v41, v45);
  v36 = v35;
  if ( (unsigned __int64)v35[3] >= 8 )
    v36 = *v35;
  *(_QWORD *)v42 = v36;
  *(_QWORD *)&v42[2] = v35[2];
  *(_OWORD *)v41 = *(_OWORD *)v42;
  *(_OWORD *)v43 = *(_OWORD *)&off_1802A2900;
  v37 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v43, (const void **)v41, 0, 0);
  if ( v37 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      359LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v37);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v45);
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
      TlgWrite(v38, &unk_1802E6CCD, v39, v40, 2u, (EVENT_DATA_DESCRIPTOR *)Src);
  }
}
