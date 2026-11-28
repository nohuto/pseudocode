/*
 * XREFs of ?OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z @ 0x1800DDBD0
 * Callers:
 *     ?OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180215840 (-OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U3@U3@U3@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U5@U4@U5@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@555AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@7677@Z @ 0x18000B334 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U3_ea_18000B334.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18002808C (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800283D0 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002CEF0 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x18002D9C8 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18002DB34 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800D7280 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800DD834 (-Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x1800DD884 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?_from_integral@TracePriority@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1800DDADC (-_from_integral@TracePriority@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E0030 (-RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800E6414 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=24 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::RunningTraceInfo::OnServiceStartup(
        Microsoft::Diagnostics::RunningTraceInfo *this,
        const struct Microsoft::Diagnostics::TraceSlot *a2,
        __int64 a3,
        __int64 a4)
{
  const struct sz_wstring_view near *const *v5; // rdi
  __int64 v6; // r8
  __int64 v7; // r9
  std::_Ref_count_base *v8; // rax
  int String; // esi
  __int64 v10; // r8
  __int64 v11; // r9
  std::_Ref_count_base *v13; // rax
  int v14; // eax
  unsigned int v15; // esi
  __int64 v16; // r8
  __int64 v17; // r9
  std::_Ref_count_base *v18; // rax
  __int64 *v19; // r15
  int Qword; // esi
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // r8
  __int64 v24; // r9
  std::_Ref_count_base *v25; // rax
  int v26; // esi
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // r8
  __int64 v30; // r9
  std::_Ref_count_base *v31; // rax
  int v32; // esi
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // r8
  __int64 v36; // r9
  std::_Ref_count_base *v37; // rax
  int v38; // esi
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // r8
  __int64 v42; // r9
  std::_Ref_count_base *v43; // rax
  int Dword; // esi
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // r8
  __int64 v48; // r9
  std::_Ref_count_base *v49; // rax
  int v50; // esi
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // r8
  __int64 v54; // r9
  std::_Ref_count_base *v55; // rax
  int v56; // esi
  __int64 v57; // r8
  __int64 v58; // r9
  __int64 v59; // r8
  __int64 v60; // r9
  std::_Ref_count_base *v61; // rax
  int v62; // esi
  __int64 v63; // rdx
  char v64; // r14
  __int64 v65; // r8
  __int64 v66; // r9
  __int64 v67; // r8
  __int64 v68; // r9
  std::_Ref_count_base *v69; // rax
  int v70; // esi
  __int64 v71; // r8
  __int64 v72; // r9
  __int64 v73; // r8
  __int64 v74; // r9
  std::_Ref_count_base *v75; // rax
  int v76; // esi
  __int64 v77; // rax
  unsigned int v78; // edi
  char v79; // si
  __int64 v80; // rcx
  __int64 v81; // r8
  __int64 v82; // r9
  char v83; // [rsp+80h] [rbp-108h] BYREF
  _BYTE v84[15]; // [rsp+81h] [rbp-107h] BYREF
  std::_Ref_count_base *v85[2]; // [rsp+90h] [rbp-F8h] BYREF
  int v86; // [rsp+A0h] [rbp-E8h] BYREF
  int v87; // [rsp+A4h] [rbp-E4h] BYREF
  char v88; // [rsp+A8h] [rbp-E0h] BYREF
  _BYTE v89[7]; // [rsp+A9h] [rbp-DFh] BYREF
  __m128i v90; // [rsp+B0h] [rbp-D8h] BYREF
  int v91; // [rsp+C0h] [rbp-C8h] BYREF
  const struct Microsoft::Diagnostics::TraceSlot *v92; // [rsp+C8h] [rbp-C0h] BYREF
  Microsoft::Diagnostics::RunningTraceInfo *v93; // [rsp+D0h] [rbp-B8h] BYREF
  __int16 v94; // [rsp+D8h] [rbp-B0h]
  __int64 v95; // [rsp+E0h] [rbp-A8h] BYREF
  __int64 v96; // [rsp+E8h] [rbp-A0h] BYREF
  char *Src[2]; // [rsp+F0h] [rbp-98h] BYREF
  __m128i si128; // [rsp+100h] [rbp-88h]
  char *v99[4]; // [rsp+110h] [rbp-78h] BYREF
  char *v100[2]; // [rsp+130h] [rbp-58h] BYREF
  std::_Ref_count_base *v101; // [rsp+140h] [rbp-48h]
  unsigned __int64 v102; // [rsp+148h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v92 = a2;
  v87 = 0;
  v101 = 0LL;
  v102 = 7LL;
  LOWORD(v100[0]) = 0;
  v91 = 0;
  v83 = 0;
  v84[0] = 0;
  v93 = this;
  LOBYTE(v94) = 1;
  v5 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + 2 * *((unsigned __int8 *)this + 54);
  std::wstring::wstring(v99, L"ScenarioId", a3, a4);
  *(_OWORD *)v85 = *(_OWORD *)v5;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v87 = 1;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v85);
  std::wstring::append(Src, v99, v6, v7);
  v8 = (std::_Ref_count_base *)Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v8 = (std::_Ref_count_base *)Src[0];
  v85[0] = v8;
  v85[1] = (std::_Ref_count_base *)si128.m128i_i64[0];
  v90 = *(__m128i *)&off_1802D1E48;
  String = Microsoft::Diagnostics::Utils::Registry::GetString(
             HKEY_LOCAL_MACHINE,
             &v90,
             (unsigned __int64)v85,
             (__int64)v100);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v99);
  if ( String < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x110,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)String);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
    std::wstring::_Tidy_deallocate(v100);
    return (unsigned int)String;
  }
  if ( v101 )
  {
    v13 = (std::_Ref_count_base *)v100;
    if ( v102 >= 8 )
      v13 = (std::_Ref_count_base *)v100[0];
    v85[0] = v13;
    v85[1] = v101;
    v14 = Microsoft::Diagnostics::Utils::String::GUIDFromString((__int128 *)v85, (CLSID *)this, 0);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x113,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)v14);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate(v100);
      return v15;
    }
  }
  else
  {
    *(GUID *)this = GUID_NULL;
  }
  std::wstring::wstring(v99, L"ProfileHash", v10, v11);
  *(_OWORD *)v85 = *(_OWORD *)v5;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v87 = 2;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v85);
  std::wstring::append(Src, v99, v16, v17);
  v18 = (std::_Ref_count_base *)Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v18 = (std::_Ref_count_base *)Src[0];
  v85[0] = v18;
  v85[1] = (std::_Ref_count_base *)si128.m128i_i64[0];
  v90 = *(__m128i *)&off_1802D1E48;
  v19 = (__int64 *)((char *)this + 16);
  Qword = Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v90, (__m128i *)v85, (char *)this + 16);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v99);
  if ( Qword < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)Qword);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
    std::wstring::_Tidy_deallocate(v100);
    return (unsigned int)Qword;
  }
  std::wstring::wstring(v99, L"StartTime", v21, v22);
  *(_OWORD *)v85 = *(_OWORD *)v5;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v87 = 4;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v85);
  std::wstring::append(Src, v99, v23, v24);
  v25 = (std::_Ref_count_base *)Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v25 = (std::_Ref_count_base *)Src[0];
  v85[0] = v25;
  v85[1] = (std::_Ref_count_base *)si128.m128i_i64[0];
  v90 = *(__m128i *)&off_1802D1E48;
  v26 = Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v90, (__m128i *)v85, (char *)this + 24);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v99);
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v26);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
    std::wstring::_Tidy_deallocate(v100);
    return (unsigned int)v26;
  }
  std::wstring::wstring(v99, L"SessionStartTime", v27, v28);
  *(_OWORD *)v85 = *(_OWORD *)v5;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v87 = 8;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v85);
  std::wstring::append(Src, v99, v29, v30);
  v31 = (std::_Ref_count_base *)Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v31 = (std::_Ref_count_base *)Src[0];
  v85[0] = v31;
  v85[1] = (std::_Ref_count_base *)si128.m128i_i64[0];
  v90 = *(__m128i *)&off_1802D1E48;
  v32 = Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v90, (__m128i *)v85, (char *)this + 32);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v99);
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v32);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
    std::wstring::_Tidy_deallocate(v100);
    return (unsigned int)v32;
  }
  std::wstring::wstring(v99, L"StopTime", v33, v34);
  *(_OWORD *)v85 = *(_OWORD *)v5;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v87 = 16;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v85);
  std::wstring::append(Src, v99, v35, v36);
  v37 = (std::_Ref_count_base *)Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v37 = (std::_Ref_count_base *)Src[0];
  v85[0] = v37;
  v85[1] = (std::_Ref_count_base *)si128.m128i_i64[0];
  v90 = *(__m128i *)&off_1802D1E48;
  v38 = Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v90, (__m128i *)v85, (char *)this + 40);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v99);
  if ( v38 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v38);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
    std::wstring::_Tidy_deallocate(v100);
    return (unsigned int)v38;
  }
  std::wstring::wstring(v99, L"RequiredBufferSpace", v39, v40);
  *(_OWORD *)v85 = *(_OWORD *)v5;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v87 = 32;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v85);
  std::wstring::append(Src, v99, v41, v42);
  v43 = (std::_Ref_count_base *)Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v43 = (std::_Ref_count_base *)Src[0];
  v85[0] = v43;
  v85[1] = (std::_Ref_count_base *)si128.m128i_i64[0];
  v90 = *(__m128i *)&off_1802D1E48;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v90, v85, (char *)this + 48);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v99);
  if ( Dword < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)Dword);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
    std::wstring::_Tidy_deallocate(v100);
    return (unsigned int)Dword;
  }
  std::wstring::wstring(v99, L"HasStopTime", v45, v46);
  *(_OWORD *)v85 = *(_OWORD *)v5;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v87 = 64;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v85);
  std::wstring::append(Src, v99, v47, v48);
  v49 = (std::_Ref_count_base *)Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v49 = (std::_Ref_count_base *)Src[0];
  v85[0] = v49;
  v85[1] = (std::_Ref_count_base *)si128.m128i_i64[0];
  v86 = 0;
  v90 = *(__m128i *)&off_1802D1E48;
  v50 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v90, v85, &v86);
  if ( v50 >= 0 )
  {
    *((_BYTE *)this + 52) = v86 == 1;
    v50 = 0;
  }
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v99);
  if ( v50 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v50);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
    std::wstring::_Tidy_deallocate(v100);
    return (unsigned int)v50;
  }
  std::wstring::wstring(v99, L"IsThrottled", v51, v52);
  *(_OWORD *)v85 = *(_OWORD *)v5;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v87 = 128;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v85);
  std::wstring::append(Src, v99, v53, v54);
  v55 = (std::_Ref_count_base *)Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v55 = (std::_Ref_count_base *)Src[0];
  v85[0] = v55;
  v85[1] = (std::_Ref_count_base *)si128.m128i_i64[0];
  v86 = 0;
  v90 = *(__m128i *)&off_1802D1E48;
  v56 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v90, v85, &v86);
  if ( v56 >= 0 )
  {
    *((_BYTE *)this + 53) = v86 == 1;
    v56 = 0;
  }
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v99);
  if ( v56 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x120,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v56);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
    std::wstring::_Tidy_deallocate(v100);
    return (unsigned int)v56;
  }
  std::wstring::wstring(v99, L"Priority", v57, v58);
  *(_OWORD *)v85 = *(_OWORD *)v5;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v87 = 256;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v85);
  std::wstring::append(Src, v99, v59, v60);
  v61 = (std::_Ref_count_base *)Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v61 = (std::_Ref_count_base *)Src[0];
  v85[0] = v61;
  v85[1] = (std::_Ref_count_base *)si128.m128i_i64[0];
  v90 = *(__m128i *)&off_1802D1E48;
  v62 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v90, v85, &v91);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v99);
  if ( v62 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x122,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v62);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
    std::wstring::_Tidy_deallocate(v100);
    return (unsigned int)v62;
  }
  LOBYTE(v63) = v91;
  v64 = *Microsoft::Diagnostics::TracePriority::_from_integral((__int64)&v88, v63);
  std::wstring::wstring(v99, L"IsExclusive", v65, v66);
  *(_OWORD *)v85 = *(_OWORD *)v5;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v87 = 512;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v85);
  std::wstring::append(Src, v99, v67, v68);
  v69 = (std::_Ref_count_base *)Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v69 = (std::_Ref_count_base *)Src[0];
  v85[0] = v69;
  v85[1] = (std::_Ref_count_base *)si128.m128i_i64[0];
  v86 = 0;
  v90 = *(__m128i *)&off_1802D1E48;
  v70 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v90, v85, &v86);
  if ( v70 >= 0 )
  {
    v83 = v86 == 1;
    v70 = 0;
  }
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v99);
  if ( v70 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x125,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v70);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
    std::wstring::_Tidy_deallocate(v100);
    return (unsigned int)v70;
  }
  std::wstring::wstring(v99, L"IsAutoLogger", v71, v72);
  *(_OWORD *)v85 = *(_OWORD *)v5;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v87 = 1024;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v85);
  std::wstring::append(Src, v99, v73, v74);
  v75 = (std::_Ref_count_base *)Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v75 = (std::_Ref_count_base *)Src[0];
  v85[0] = v75;
  v85[1] = (std::_Ref_count_base *)si128.m128i_i64[0];
  v86 = 0;
  v90 = *(__m128i *)&off_1802D1E48;
  v76 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v90, v85, &v86);
  if ( v76 >= 0 )
  {
    v84[0] = v86 == 1;
    v76 = 0;
  }
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v99);
  if ( v76 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x126,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v76);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
    std::wstring::_Tidy_deallocate(v100);
    return (unsigned int)v76;
  }
  v77 = *(_QWORD *)this - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)this == *(_QWORD *)&GUID_NULL.Data1 )
    v77 = *((_QWORD *)this + 1) - *(_QWORD *)GUID_NULL.Data4;
  if ( v77 && *v19 )
  {
    *(_OWORD *)v85 = 0LL;
    if ( !(unsigned __int8)Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
                             (_DWORD)v92,
                             (_DWORD)this,
                             (int)this + 16,
                             (unsigned int)v85,
                             0) )
    {
      v78 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x132,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
              (const char *)0x139F);
      if ( v85[1] )
        std::_Ref_count_base::_Decref(v85[1]);
LABEL_66:
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate(v100);
      return v78;
    }
    v79 = v84[0];
    if ( *((_BYTE *)v85[0] + 1) != v84[0] || *(_BYTE *)v85[0] != v83 || *((_BYTE *)v85[0] + 6) != v64 )
    {
      v78 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x13A,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
              (const char *)0x139F);
      if ( v85[1] )
        std::_Ref_count_base::_Decref(v85[1]);
      goto LABEL_66;
    }
    if ( v85[1] )
      std::_Ref_count_base::_Decref(v85[1]);
  }
  else
  {
    v79 = v84[0];
  }
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 80LL) )
  {
    v84[0] = v79;
    v83 = v81;
    v86 = v91;
    v89[0] = *((_BYTE *)this + 53);
    v88 = *((_BYTE *)this + 52);
    v87 = *((_DWORD *)this + 12);
    v92 = (const struct Microsoft::Diagnostics::TraceSlot *)*((_QWORD *)this + 5);
    v95 = *((_QWORD *)this + 4);
    v96 = *((_QWORD *)this + 3);
    v90.m128i_i64[0] = *v19;
    v85[0] = this;
    v93 = *v5;
    v94 = 2 * *((_WORD *)v5 + 4);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      v80,
      byte_180330B7F,
      v81,
      v82,
      (__int64 *)&v93,
      (__int64 *)v85,
      (__int64)&v90,
      (__int64)&v96,
      (__int64)&v95,
      (__int64)&v92,
      (__int64)&v87,
      (__int64)&v88,
      (__int64)v89,
      (__int64)&v86,
      (__int64)&v83,
      (__int64)v84);
  }
  std::wstring::_Tidy_deallocate(v100);
  return 0LL;
}
