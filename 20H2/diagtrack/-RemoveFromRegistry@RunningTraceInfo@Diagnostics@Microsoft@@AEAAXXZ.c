/*
 * XREFs of ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E0030
 * Callers:
 *     ?Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800DD834 (-Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z @ 0x1800DDBD0 (-OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z.c)
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DF63C (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 *     wil::details::lambda_call__lambda_d69cda5a4edf2154217f471d5210daee___::_lambda_call__lambda_d69cda5a4edf2154217f471d5210daee___ @ 0x180151268 (wil--details--lambda_call__lambda_d69cda5a4edf2154217f471d5210daee___--_lambda_call__lambda_d69c.c)
 *     wil::details::lambda_call__lambda_9511f1fe90c5def4536a93b049d5ad23___::_lambda_call__lambda_9511f1fe90c5def4536a93b049d5ad23___ @ 0x180152134 (wil--details--lambda_call__lambda_9511f1fe90c5def4536a93b049d5ad23___--_lambda_call__lambda_9511.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002CEF0 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18002DB34 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800A065C (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_1800A065C.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800D7394 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800D7394.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800E0A9C (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800E0A9C.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(
        Microsoft::Diagnostics::RunningTraceInfo *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  const struct sz_wstring_view near *const *v4; // rbx
  __int64 v5; // r8
  __int64 v6; // r9
  char **v7; // rax
  int v8; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // r9
  char **v13; // rax
  int v14; // eax
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // r8
  __int64 v18; // r9
  char **v19; // rax
  int v20; // eax
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // r8
  __int64 v24; // r9
  char **v25; // rax
  int v26; // eax
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // r8
  __int64 v30; // r9
  char **v31; // rax
  int v32; // eax
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // r8
  __int64 v36; // r9
  char **v37; // rax
  int v38; // eax
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // r8
  __int64 v42; // r9
  char **v43; // rax
  int v44; // eax
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // r8
  __int64 v48; // r9
  char **v49; // rax
  int v50; // eax
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // r8
  __int64 v54; // r9
  char **v55; // rax
  int v56; // eax
  __int64 v57; // r8
  __int64 v58; // r9
  __int64 v59; // r8
  __int64 v60; // r9
  char **v61; // rax
  int v62; // eax
  __int64 v63; // r8
  __int64 v64; // r9
  __int64 v65; // r8
  __int64 v66; // r9
  char **v67; // rax
  int v68; // eax
  __int64 v69; // r8
  __int64 v70; // r9
  __int64 v71; // r8
  __int64 v72; // r9
  char **v73; // rax
  int v74; // eax
  int v75[4]; // [rsp+30h] [rbp-39h] BYREF
  int v76[4]; // [rsp+40h] [rbp-29h] BYREF
  int v77[4]; // [rsp+50h] [rbp-19h] BYREF
  char *Src[2]; // [rsp+60h] [rbp-9h] BYREF
  __m128i si128; // [rsp+70h] [rbp+7h]
  char *v80[4]; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v4 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + 2 * *((unsigned __int8 *)this + 54);
  *(_QWORD *)v76 = word_1802EF930;
  *(_QWORD *)&v76[2] = 0LL;
  *(_OWORD *)v77 = (unsigned __int64)word_1802EF930;
  std::wstring::wstring(v80, L"ScenarioId", a3, a4);
  *(_OWORD *)v76 = *(_OWORD *)v4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v76);
  std::wstring::append(Src, v80, v5, v6);
  v7 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v7 = (char **)Src[0];
  *(_QWORD *)v76 = v7;
  *(_QWORD *)&v76[2] = si128.m128i_i64[0];
  *(_OWORD *)v75 = *(_OWORD *)&off_1802D1E48;
  v8 = Microsoft::Diagnostics::Utils::Registry::SetString(
         HKEY_LOCAL_MACHINE,
         (__int64)v75,
         (__m128i *)v76,
         (__int64)v77,
         0);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x15C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v8);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v80);
  std::wstring::wstring(v80, L"StartTime", v9, v10);
  *(_OWORD *)v75 = *(_OWORD *)v4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v75);
  std::wstring::append(Src, v80, v11, v12);
  v13 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v13 = (char **)Src[0];
  *(_QWORD *)v76 = v13;
  *(_QWORD *)&v76[2] = si128.m128i_i64[0];
  *(_OWORD *)v75 = *(_OWORD *)v76;
  *(_OWORD *)v77 = *(_OWORD *)&off_1802D1E48;
  v14 = Microsoft::Diagnostics::Utils::Registry::SetQword(-2147483646, (int)v77, (int)v75, 0, 0);
  if ( v14 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x15D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v14);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v80);
  std::wstring::wstring(v80, L"SessionStartTime", v15, v16);
  *(_OWORD *)v75 = *(_OWORD *)v4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v75);
  std::wstring::append(Src, v80, v17, v18);
  v19 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v19 = (char **)Src[0];
  *(_QWORD *)v76 = v19;
  *(_QWORD *)&v76[2] = si128.m128i_i64[0];
  *(_OWORD *)v75 = *(_OWORD *)v76;
  *(_OWORD *)v77 = *(_OWORD *)&off_1802D1E48;
  v20 = Microsoft::Diagnostics::Utils::Registry::SetQword(-2147483646, (int)v77, (int)v75, 0, 0);
  if ( v20 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x15E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v20);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v80);
  std::wstring::wstring(v80, L"StopTime", v21, v22);
  *(_OWORD *)v75 = *(_OWORD *)v4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v75);
  std::wstring::append(Src, v80, v23, v24);
  v25 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v25 = (char **)Src[0];
  *(_QWORD *)v76 = v25;
  *(_QWORD *)&v76[2] = si128.m128i_i64[0];
  *(_OWORD *)v75 = *(_OWORD *)v76;
  *(_OWORD *)v77 = *(_OWORD *)&off_1802D1E48;
  v26 = Microsoft::Diagnostics::Utils::Registry::SetQword(-2147483646, (int)v77, (int)v75, 0, 0);
  if ( v26 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x15F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v26);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v80);
  std::wstring::wstring(v80, L"MinTraceDurationFiletime", v27, v28);
  *(_OWORD *)v75 = *(_OWORD *)v4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v75);
  std::wstring::append(Src, v80, v29, v30);
  v31 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v31 = (char **)Src[0];
  *(_QWORD *)v76 = v31;
  *(_QWORD *)&v76[2] = si128.m128i_i64[0];
  *(_OWORD *)v75 = *(_OWORD *)v76;
  *(_OWORD *)v77 = *(_OWORD *)&off_1802D1E48;
  v32 = Microsoft::Diagnostics::Utils::Registry::SetQword(-2147483646, (int)v77, (int)v75, 0, 0);
  if ( v32 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x160,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v32);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v80);
  std::wstring::wstring(v80, L"HasStopTime", v33, v34);
  *(_OWORD *)v75 = *(_OWORD *)v4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v75);
  std::wstring::append(Src, v80, v35, v36);
  v37 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v37 = (char **)Src[0];
  *(_QWORD *)v76 = v37;
  *(_QWORD *)&v76[2] = si128.m128i_i64[0];
  *(_OWORD *)v75 = *(_OWORD *)v76;
  *(_OWORD *)v77 = *(_OWORD *)&off_1802D1E48;
  v38 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v77, (__m128i *)v75, 0LL, 0);
  if ( v38 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x161,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v38);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v80);
  std::wstring::wstring(v80, L"Priority", v39, v40);
  *(_OWORD *)v75 = *(_OWORD *)v4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v75);
  std::wstring::append(Src, v80, v41, v42);
  v43 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v43 = (char **)Src[0];
  *(_QWORD *)v76 = v43;
  *(_QWORD *)&v76[2] = si128.m128i_i64[0];
  *(_OWORD *)v75 = *(_OWORD *)v76;
  *(_OWORD *)v77 = *(_OWORD *)&off_1802D1E48;
  v44 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v77, (__m128i *)v75, 0LL, 0);
  if ( v44 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x162,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v44);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v80);
  std::wstring::wstring(v80, L"IsExclusive", v45, v46);
  *(_OWORD *)v75 = *(_OWORD *)v4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v75);
  std::wstring::append(Src, v80, v47, v48);
  v49 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v49 = (char **)Src[0];
  *(_QWORD *)v76 = v49;
  *(_QWORD *)&v76[2] = si128.m128i_i64[0];
  *(_OWORD *)v75 = *(_OWORD *)v76;
  *(_OWORD *)v77 = *(_OWORD *)&off_1802D1E48;
  v50 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v77, (__m128i *)v75, 0LL, 0);
  if ( v50 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x163,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v50);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v80);
  std::wstring::wstring(v80, L"IsAutoLogger", v51, v52);
  *(_OWORD *)v75 = *(_OWORD *)v4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v75);
  std::wstring::append(Src, v80, v53, v54);
  v55 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v55 = (char **)Src[0];
  *(_QWORD *)v76 = v55;
  *(_QWORD *)&v76[2] = si128.m128i_i64[0];
  *(_OWORD *)v75 = *(_OWORD *)v76;
  *(_OWORD *)v77 = *(_OWORD *)&off_1802D1E48;
  v56 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v77, (__m128i *)v75, 0LL, 0);
  if ( v56 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x164,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v56);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v80);
  std::wstring::wstring(v80, L"ProfileHash", v57, v58);
  *(_OWORD *)v75 = *(_OWORD *)v4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v75);
  std::wstring::append(Src, v80, v59, v60);
  v61 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v61 = (char **)Src[0];
  *(_QWORD *)v76 = v61;
  *(_QWORD *)&v76[2] = si128.m128i_i64[0];
  *(_OWORD *)v75 = *(_OWORD *)v76;
  *(_OWORD *)v77 = *(_OWORD *)&off_1802D1E48;
  v62 = Microsoft::Diagnostics::Utils::Registry::SetQword(-2147483646, (int)v77, (int)v75, 0, 0);
  if ( v62 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x165,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v62);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v80);
  std::wstring::wstring(v80, L"IsThrottled", v63, v64);
  *(_OWORD *)v75 = *(_OWORD *)v4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v75);
  std::wstring::append(Src, v80, v65, v66);
  v67 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v67 = (char **)Src[0];
  *(_QWORD *)v76 = v67;
  *(_QWORD *)&v76[2] = si128.m128i_i64[0];
  *(_OWORD *)v75 = *(_OWORD *)v76;
  *(_OWORD *)v77 = *(_OWORD *)&off_1802D1E48;
  v68 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v77, (__m128i *)v75, 0LL, 0);
  if ( v68 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x166,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v68);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v80);
  std::wstring::wstring(v80, L"RequiredBufferSpace", v69, v70);
  *(_OWORD *)v75 = *(_OWORD *)v4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v75);
  std::wstring::append(Src, v80, v71, v72);
  v73 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v73 = (char **)Src[0];
  *(_QWORD *)v76 = v73;
  *(_QWORD *)&v76[2] = si128.m128i_i64[0];
  *(_OWORD *)v75 = *(_OWORD *)v76;
  *(_OWORD *)v77 = *(_OWORD *)&off_1802D1E48;
  v74 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v77, (__m128i *)v75, 0LL, 0);
  if ( v74 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x167,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v74);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v80);
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 64LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_180330C6D);
}
