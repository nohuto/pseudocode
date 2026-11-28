/*
 * XREFs of ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800DEB30
 * Callers:
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DE13C (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 *     ?OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z @ 0x1800DFB3C (-OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z.c)
 *     ?Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E1690 (-Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     wil::details::lambda_call__lambda_d69cda5a4edf2154217f471d5210daee___::_lambda_call__lambda_d69cda5a4edf2154217f471d5210daee___ @ 0x18015983C (wil--details--lambda_call__lambda_d69cda5a4edf2154217f471d5210daee___--_lambda_call__lambda_d69c.c)
 *     wil::details::lambda_call__lambda_9511f1fe90c5def4536a93b049d5ad23___::_lambda_call__lambda_9511f1fe90c5def4536a93b049d5ad23___ @ 0x18015A8B4 (wil--details--lambda_call__lambda_9511f1fe90c5def4536a93b049d5ad23___--_lambda_call__lambda_9511.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800487E0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004C680 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18004D064 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800DB414 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800DB414.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800DC788 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_1800DC788.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800DD2F8 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800DD2F8.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(
        Microsoft::Diagnostics::RunningTraceInfo *this)
{
  const struct sz_wstring_view near *const *v1; // rbx
  char **v2; // rax
  int v3; // eax
  char **v4; // rax
  int v5; // eax
  char **v6; // rax
  int v7; // eax
  char **v8; // rax
  int v9; // eax
  char **v10; // rax
  int v11; // eax
  char **v12; // rax
  int v13; // eax
  char **v14; // rax
  int v15; // eax
  char **v16; // rax
  int v17; // eax
  char **v18; // rax
  int v19; // eax
  char **v20; // rax
  int v21; // eax
  char **v22; // rax
  int v23; // eax
  char **v24; // rax
  int v25; // eax
  int v26[4]; // [rsp+30h] [rbp-39h] BYREF
  int v27[4]; // [rsp+40h] [rbp-29h] BYREF
  int v28[4]; // [rsp+50h] [rbp-19h] BYREF
  char *Src[2]; // [rsp+60h] [rbp-9h] BYREF
  __m128i si128; // [rsp+70h] [rbp+7h]
  char *v31[4]; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v1 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + 2 * *((unsigned __int8 *)this + 54);
  *(_QWORD *)v27 = word_1802EBAA0;
  *(_QWORD *)&v27[2] = 0LL;
  *(_OWORD *)v28 = (unsigned __int64)word_1802EBAA0;
  std::wstring::wstring(v31, L"ScenarioId");
  *(_OWORD *)v27 = *(_OWORD *)v1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v27);
  std::wstring::append(Src, v31);
  v2 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v2 = (char **)Src[0];
  *(_QWORD *)v27 = v2;
  *(_QWORD *)&v27[2] = si128.m128i_i64[0];
  *(_OWORD *)v26 = *(_OWORD *)&off_1802CF650;
  v3 = Microsoft::Diagnostics::Utils::Registry::SetString(
         HKEY_LOCAL_MACHINE,
         (__int64)v26,
         (__m128i *)v27,
         (__int64)v28,
         0);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x15C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v3);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v31);
  std::wstring::wstring(v31, L"StartTime");
  *(_OWORD *)v26 = *(_OWORD *)v1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v26);
  std::wstring::append(Src, v31);
  v4 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v4 = (char **)Src[0];
  *(_QWORD *)v27 = v4;
  *(_QWORD *)&v27[2] = si128.m128i_i64[0];
  *(_OWORD *)v26 = *(_OWORD *)v27;
  *(_OWORD *)v28 = *(_OWORD *)&off_1802CF650;
  v5 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__m128i *)v28, (__m128i *)v26, 0LL, 0);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x15D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v5);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v31);
  std::wstring::wstring(v31, L"SessionStartTime");
  *(_OWORD *)v26 = *(_OWORD *)v1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v26);
  std::wstring::append(Src, v31);
  v6 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v6 = (char **)Src[0];
  *(_QWORD *)v27 = v6;
  *(_QWORD *)&v27[2] = si128.m128i_i64[0];
  *(_OWORD *)v26 = *(_OWORD *)v27;
  *(_OWORD *)v28 = *(_OWORD *)&off_1802CF650;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__m128i *)v28, (__m128i *)v26, 0LL, 0);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x15E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v7);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v31);
  std::wstring::wstring(v31, L"StopTime");
  *(_OWORD *)v26 = *(_OWORD *)v1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v26);
  std::wstring::append(Src, v31);
  v8 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v8 = (char **)Src[0];
  *(_QWORD *)v27 = v8;
  *(_QWORD *)&v27[2] = si128.m128i_i64[0];
  *(_OWORD *)v26 = *(_OWORD *)v27;
  *(_OWORD *)v28 = *(_OWORD *)&off_1802CF650;
  v9 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__m128i *)v28, (__m128i *)v26, 0LL, 0);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x15F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v9);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v31);
  std::wstring::wstring(v31, L"MinTraceDurationFiletime");
  *(_OWORD *)v26 = *(_OWORD *)v1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v26);
  std::wstring::append(Src, v31);
  v10 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v10 = (char **)Src[0];
  *(_QWORD *)v27 = v10;
  *(_QWORD *)&v27[2] = si128.m128i_i64[0];
  *(_OWORD *)v26 = *(_OWORD *)v27;
  *(_OWORD *)v28 = *(_OWORD *)&off_1802CF650;
  v11 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__m128i *)v28, (__m128i *)v26, 0LL, 0);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x160,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v11);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v31);
  std::wstring::wstring(v31, L"HasStopTime");
  *(_OWORD *)v26 = *(_OWORD *)v1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v26);
  std::wstring::append(Src, v31);
  v12 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v12 = (char **)Src[0];
  *(_QWORD *)v27 = v12;
  *(_QWORD *)&v27[2] = si128.m128i_i64[0];
  *(_OWORD *)v26 = *(_OWORD *)v27;
  *(_OWORD *)v28 = *(_OWORD *)&off_1802CF650;
  v13 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v28, (__m128i *)v26, 0, 0);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x161,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v13);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v31);
  std::wstring::wstring(v31, L"Priority");
  *(_OWORD *)v26 = *(_OWORD *)v1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v26);
  std::wstring::append(Src, v31);
  v14 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v14 = (char **)Src[0];
  *(_QWORD *)v27 = v14;
  *(_QWORD *)&v27[2] = si128.m128i_i64[0];
  *(_OWORD *)v26 = *(_OWORD *)v27;
  *(_OWORD *)v28 = *(_OWORD *)&off_1802CF650;
  v15 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v28, (__m128i *)v26, 0, 0);
  if ( v15 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x162,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v15);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v31);
  std::wstring::wstring(v31, L"IsExclusive");
  *(_OWORD *)v26 = *(_OWORD *)v1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v26);
  std::wstring::append(Src, v31);
  v16 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v16 = (char **)Src[0];
  *(_QWORD *)v27 = v16;
  *(_QWORD *)&v27[2] = si128.m128i_i64[0];
  *(_OWORD *)v26 = *(_OWORD *)v27;
  *(_OWORD *)v28 = *(_OWORD *)&off_1802CF650;
  v17 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v28, (__m128i *)v26, 0, 0);
  if ( v17 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x163,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v17);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v31);
  std::wstring::wstring(v31, L"IsAutoLogger");
  *(_OWORD *)v26 = *(_OWORD *)v1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v26);
  std::wstring::append(Src, v31);
  v18 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v18 = (char **)Src[0];
  *(_QWORD *)v27 = v18;
  *(_QWORD *)&v27[2] = si128.m128i_i64[0];
  *(_OWORD *)v26 = *(_OWORD *)v27;
  *(_OWORD *)v28 = *(_OWORD *)&off_1802CF650;
  v19 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v28, (__m128i *)v26, 0, 0);
  if ( v19 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x164,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v19);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v31);
  std::wstring::wstring(v31, L"ProfileHash");
  *(_OWORD *)v26 = *(_OWORD *)v1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v26);
  std::wstring::append(Src, v31);
  v20 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v20 = (char **)Src[0];
  *(_QWORD *)v27 = v20;
  *(_QWORD *)&v27[2] = si128.m128i_i64[0];
  *(_OWORD *)v26 = *(_OWORD *)v27;
  *(_OWORD *)v28 = *(_OWORD *)&off_1802CF650;
  v21 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__m128i *)v28, (__m128i *)v26, 0LL, 0);
  if ( v21 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x165,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v21);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v31);
  std::wstring::wstring(v31, L"IsThrottled");
  *(_OWORD *)v26 = *(_OWORD *)v1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v26);
  std::wstring::append(Src, v31);
  v22 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v22 = (char **)Src[0];
  *(_QWORD *)v27 = v22;
  *(_QWORD *)&v27[2] = si128.m128i_i64[0];
  *(_OWORD *)v26 = *(_OWORD *)v27;
  *(_OWORD *)v28 = *(_OWORD *)&off_1802CF650;
  v23 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v28, (__m128i *)v26, 0, 0);
  if ( v23 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x166,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v23);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v31);
  std::wstring::wstring(v31, L"RequiredBufferSpace");
  *(_OWORD *)v26 = *(_OWORD *)v1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v26);
  std::wstring::append(Src, v31);
  v24 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v24 = (char **)Src[0];
  *(_QWORD *)v27 = v24;
  *(_QWORD *)&v27[2] = si128.m128i_i64[0];
  *(_OWORD *)v26 = *(_OWORD *)v27;
  *(_OWORD *)v28 = *(_OWORD *)&off_1802CF650;
  v25 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v28, (__m128i *)v26, 0, 0);
  if ( v25 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x167,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v25);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v31);
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 64LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_18032E2EA);
}
