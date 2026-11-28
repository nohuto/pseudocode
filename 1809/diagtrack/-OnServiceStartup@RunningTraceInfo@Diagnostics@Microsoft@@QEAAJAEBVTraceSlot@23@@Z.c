/*
 * XREFs of ?OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z @ 0x1801A190C
 * Callers:
 *     ?OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18018A980 (-OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036F0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042978 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180042BA4 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x18005F6E0 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x18006133C (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_N@Z @ 0x18008D244 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$c.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x1800AD754 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?_from_integral@TracePriority@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1801874F0 (-_from_integral@TracePriority@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180189EC0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A1668 (-Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A28A8 (-RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=24
__int64 __fastcall Microsoft::Diagnostics::RunningTraceInfo::OnServiceStartup(
        Microsoft::Diagnostics::RunningTraceInfo *this,
        const struct Microsoft::Diagnostics::TraceSlot *a2)
{
  const GUID *v3; // rdi
  void **v4; // rax
  std::_Ref_count_base *v5; // rcx
  std::_Ref_count_base *v6; // rax
  int String; // esi
  const char *v8; // r9
  __int64 result; // rax
  std::_Ref_count_base *v10; // rax
  int v11; // eax
  unsigned int v12; // esi
  void **v13; // rax
  std::_Ref_count_base *v14; // rcx
  std::_Ref_count_base *v15; // rax
  int Qword; // esi
  void **v17; // rax
  std::_Ref_count_base *v18; // rcx
  std::_Ref_count_base *v19; // rax
  int v20; // esi
  void **v21; // rax
  std::_Ref_count_base *v22; // rcx
  std::_Ref_count_base *v23; // rax
  int v24; // esi
  void **v25; // rax
  std::_Ref_count_base *v26; // rcx
  std::_Ref_count_base *v27; // rax
  int v28; // esi
  void **v29; // rax
  std::_Ref_count_base *v30; // rcx
  std::_Ref_count_base *v31; // rax
  int Dword; // esi
  void **v33; // rax
  std::_Ref_count_base *v34; // rcx
  std::_Ref_count_base *v35; // rax
  int DwordAsBool; // esi
  void **v37; // rax
  std::_Ref_count_base *v38; // rcx
  std::_Ref_count_base *v39; // rax
  int v40; // esi
  void **v41; // rax
  std::_Ref_count_base *v42; // rcx
  std::_Ref_count_base *v43; // rax
  int v44; // esi
  __int64 v45; // rdx
  char v46; // r14
  void **v47; // rax
  std::_Ref_count_base *v48; // rcx
  std::_Ref_count_base *v49; // rax
  int v50; // esi
  void **v51; // rax
  std::_Ref_count_base *v52; // rcx
  std::_Ref_count_base *v53; // rax
  int v54; // esi
  __int64 v55; // rax
  unsigned int v56; // edi
  const GUID *v57; // r8
  const GUID *v58; // r9
  __int64 v59; // r10
  int v60; // ecx
  __int64 v61; // rax
  bool v62; // [rsp+30h] [rbp-208h] BYREF
  bool v63[15]; // [rsp+31h] [rbp-207h] BYREF
  std::_Ref_count_base *v64[2]; // [rsp+40h] [rbp-1F8h] BYREF
  __m128i v65; // [rsp+50h] [rbp-1E8h] BYREF
  _DWORD v66[4]; // [rsp+60h] [rbp-1D8h] BYREF
  __m128i v67; // [rsp+70h] [rbp-1C8h] BYREF
  _BYTE v68[8]; // [rsp+80h] [rbp-1B8h] BYREF
  const struct Microsoft::Diagnostics::TraceSlot *v69; // [rsp+88h] [rbp-1B0h]
  __int64 v70; // [rsp+90h] [rbp-1A8h]
  Microsoft::Diagnostics::RunningTraceInfo *v71; // [rsp+98h] [rbp-1A0h]
  char v72; // [rsp+A0h] [rbp-198h]
  unsigned __int64 v73[4]; // [rsp+A8h] [rbp-190h] BYREF
  __int128 v74; // [rsp+C8h] [rbp-170h] BYREF
  std::_Ref_count_base *v75; // [rsp+D8h] [rbp-160h]
  unsigned __int64 v76; // [rsp+E0h] [rbp-158h]
  void *Src[5]; // [rsp+E8h] [rbp-150h] BYREF
  _BYTE pData[32]; // [rsp+110h] [rbp-128h] BYREF
  _DWORD *v79; // [rsp+130h] [rbp-108h]
  __int64 v80; // [rsp+138h] [rbp-100h]
  __int64 v81; // [rsp+140h] [rbp-F8h]
  _DWORD v82[2]; // [rsp+148h] [rbp-F0h] BYREF
  Microsoft::Diagnostics::RunningTraceInfo *v83; // [rsp+150h] [rbp-E8h]
  __int64 v84; // [rsp+158h] [rbp-E0h]
  char *v85; // [rsp+160h] [rbp-D8h]
  __int64 v86; // [rsp+168h] [rbp-D0h]
  char *v87; // [rsp+170h] [rbp-C8h]
  __int64 v88; // [rsp+178h] [rbp-C0h]
  char *v89; // [rsp+180h] [rbp-B8h]
  __int64 v90; // [rsp+188h] [rbp-B0h]
  char *v91; // [rsp+190h] [rbp-A8h]
  __int64 v92; // [rsp+198h] [rbp-A0h]
  char *v93; // [rsp+1A0h] [rbp-98h]
  __int64 v94; // [rsp+1A8h] [rbp-90h]
  char *v95; // [rsp+1B0h] [rbp-88h]
  __int64 v96; // [rsp+1B8h] [rbp-80h]
  char *v97; // [rsp+1C0h] [rbp-78h]
  __int64 v98; // [rsp+1C8h] [rbp-70h]
  _DWORD *v99; // [rsp+1D0h] [rbp-68h]
  __int64 v100; // [rsp+1D8h] [rbp-60h]
  bool *v101; // [rsp+1E0h] [rbp-58h]
  __int64 v102; // [rsp+1E8h] [rbp-50h]
  bool *v103; // [rsp+1F0h] [rbp-48h]
  __int64 v104; // [rsp+1F8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+0h]

  v70 = -2LL;
  v69 = a2;
  v75 = 0LL;
  v76 = 7LL;
  LOWORD(v74) = 0;
  v66[0] = 0;
  v62 = 0;
  v63[0] = 0;
  v71 = this;
  v72 = 1;
  v3 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + *((unsigned __int8 *)this + 54);
  try
  {
    std::wstring::wstring((char *)v73, L"ScenarioId");
    *(GUID *)v64 = *v3;
    v4 = Microsoft::Diagnostics::operator+(Src, (const void **)v64, v73);
    v5 = (std::_Ref_count_base *)v4;
    if ( (unsigned __int64)v4[3] >= 8 )
      v5 = (std::_Ref_count_base *)*v4;
    v6 = (std::_Ref_count_base *)v4[2];
    v64[0] = v5;
    v64[1] = v6;
    v67 = *(__m128i *)v64;
    v65 = *(__m128i *)&off_180271270;
    String = Microsoft::Diagnostics::Utils::Registry::GetString(
               HKEY_LOCAL_MACHINE,
               (__int128 *)v65.m128i_i8,
               &v67,
               &v74);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v73);
    if ( String < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x110,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)String);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v74);
      return (unsigned int)String;
    }
    if ( v75 )
    {
      v10 = (std::_Ref_count_base *)&v74;
      if ( v76 >= 8 )
        v10 = (std::_Ref_count_base *)v74;
      v64[0] = v10;
      v64[1] = v75;
      v65 = *(__m128i *)v64;
      v11 = Microsoft::Diagnostics::Utils::String::GUIDFromString((__int128 *)v65.m128i_i8, (CLSID *)this, 0);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x113,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
          (const char *)(unsigned int)v11);
        Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
        Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
        std::wstring::_Tidy_deallocate((__int64)&v74);
        return v12;
      }
    }
    else
    {
      *(GUID *)this = GUID_NULL;
    }
    std::wstring::wstring((char *)v73, L"ProfileHash");
    v65 = *(__m128i *)v3;
    v13 = Microsoft::Diagnostics::operator+(Src, (const void **)&v65, v73);
    v14 = (std::_Ref_count_base *)v13;
    if ( (unsigned __int64)v13[3] >= 8 )
      v14 = (std::_Ref_count_base *)*v13;
    v15 = (std::_Ref_count_base *)v13[2];
    v64[0] = v14;
    v64[1] = v15;
    v67 = *(__m128i *)v64;
    *(_OWORD *)v64 = *(_OWORD *)&off_180271270;
    Qword = Microsoft::Diagnostics::Utils::Registry::GetQword(
              HKEY_LOCAL_MACHINE,
              (__m128i *)v64,
              &v67,
              (char *)this + 16);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v73);
    if ( Qword < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)Qword);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v74);
      return (unsigned int)Qword;
    }
    std::wstring::wstring((char *)v73, L"StartTime");
    v65 = *(__m128i *)v3;
    v17 = Microsoft::Diagnostics::operator+(Src, (const void **)&v65, v73);
    v18 = (std::_Ref_count_base *)v17;
    if ( (unsigned __int64)v17[3] >= 8 )
      v18 = (std::_Ref_count_base *)*v17;
    v19 = (std::_Ref_count_base *)v17[2];
    v64[0] = v18;
    v64[1] = v19;
    v67 = *(__m128i *)v64;
    *(_OWORD *)v64 = *(_OWORD *)&off_180271270;
    v20 = Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, (__m128i *)v64, &v67, (char *)this + 24);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v73);
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)v20);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v74);
      return (unsigned int)v20;
    }
    std::wstring::wstring((char *)v73, L"SessionStartTime");
    v65 = *(__m128i *)v3;
    v21 = Microsoft::Diagnostics::operator+(Src, (const void **)&v65, v73);
    v22 = (std::_Ref_count_base *)v21;
    if ( (unsigned __int64)v21[3] >= 8 )
      v22 = (std::_Ref_count_base *)*v21;
    v23 = (std::_Ref_count_base *)v21[2];
    v64[0] = v22;
    v64[1] = v23;
    v67 = *(__m128i *)v64;
    *(_OWORD *)v64 = *(_OWORD *)&off_180271270;
    v24 = Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, (__m128i *)v64, &v67, (char *)this + 32);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v73);
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)v24);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v74);
      return (unsigned int)v24;
    }
    std::wstring::wstring((char *)v73, L"StopTime");
    v65 = *(__m128i *)v3;
    v25 = Microsoft::Diagnostics::operator+(Src, (const void **)&v65, v73);
    v26 = (std::_Ref_count_base *)v25;
    if ( (unsigned __int64)v25[3] >= 8 )
      v26 = (std::_Ref_count_base *)*v25;
    v27 = (std::_Ref_count_base *)v25[2];
    v64[0] = v26;
    v64[1] = v27;
    v67 = *(__m128i *)v64;
    *(_OWORD *)v64 = *(_OWORD *)&off_180271270;
    v28 = Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, (__m128i *)v64, &v67, (char *)this + 40);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v73);
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)v28);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v74);
      return (unsigned int)v28;
    }
    std::wstring::wstring((char *)v73, L"RequiredBufferSpace");
    v65 = *(__m128i *)v3;
    v29 = Microsoft::Diagnostics::operator+(Src, (const void **)&v65, v73);
    v30 = (std::_Ref_count_base *)v29;
    if ( (unsigned __int64)v29[3] >= 8 )
      v30 = (std::_Ref_count_base *)*v29;
    v31 = (std::_Ref_count_base *)v29[2];
    v64[0] = v30;
    v64[1] = v31;
    v67 = *(__m128i *)v64;
    *(_OWORD *)v64 = *(_OWORD *)&off_180271270;
    Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(
              HKEY_LOCAL_MACHINE,
              (__int128 *)v64,
              &v67,
              (char *)this + 48);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v73);
    if ( Dword < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)Dword);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v74);
      return (unsigned int)Dword;
    }
    std::wstring::wstring((char *)v73, L"HasStopTime");
    v65 = *(__m128i *)v3;
    v33 = Microsoft::Diagnostics::operator+(Src, (const void **)&v65, v73);
    v34 = (std::_Ref_count_base *)v33;
    if ( (unsigned __int64)v33[3] >= 8 )
      v34 = (std::_Ref_count_base *)*v33;
    v35 = (std::_Ref_count_base *)v33[2];
    v64[0] = v34;
    v64[1] = v35;
    v65 = *(__m128i *)v64;
    v67 = *(__m128i *)&off_180271270;
    DwordAsBool = Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
                    HKEY_LOCAL_MACHINE,
                    (__int128 *)v67.m128i_i8,
                    &v65,
                    (bool *)this + 52);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v73);
    if ( DwordAsBool < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)DwordAsBool);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v74);
      return (unsigned int)DwordAsBool;
    }
    std::wstring::wstring((char *)v73, L"IsThrottled");
    v65 = *(__m128i *)v3;
    v37 = Microsoft::Diagnostics::operator+(Src, (const void **)&v65, v73);
    v38 = (std::_Ref_count_base *)v37;
    if ( (unsigned __int64)v37[3] >= 8 )
      v38 = (std::_Ref_count_base *)*v37;
    v39 = (std::_Ref_count_base *)v37[2];
    v64[0] = v38;
    v64[1] = v39;
    v65 = *(__m128i *)v64;
    v67 = *(__m128i *)&off_180271270;
    v40 = Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
            HKEY_LOCAL_MACHINE,
            (__int128 *)v67.m128i_i8,
            &v65,
            (bool *)this + 53);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v73);
    if ( v40 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x120,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)v40);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v74);
      return (unsigned int)v40;
    }
    std::wstring::wstring((char *)v73, L"Priority");
    v65 = *(__m128i *)v3;
    v41 = Microsoft::Diagnostics::operator+(Src, (const void **)&v65, v73);
    v42 = (std::_Ref_count_base *)v41;
    if ( (unsigned __int64)v41[3] >= 8 )
      v42 = (std::_Ref_count_base *)*v41;
    v43 = (std::_Ref_count_base *)v41[2];
    v64[0] = v42;
    v64[1] = v43;
    v67 = *(__m128i *)v64;
    *(_OWORD *)v64 = *(_OWORD *)&off_180271270;
    v44 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, (__int128 *)v64, &v67, v66);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v73);
    if ( v44 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x122,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)v44);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v74);
      return (unsigned int)v44;
    }
    LOBYTE(v45) = v66[0];
    v46 = *Microsoft::Diagnostics::TracePriority::_from_integral((__int64)v68, v45);
    std::wstring::wstring((char *)v73, L"IsExclusive");
    v65 = *(__m128i *)v3;
    v47 = Microsoft::Diagnostics::operator+(Src, (const void **)&v65, v73);
    v48 = (std::_Ref_count_base *)v47;
    if ( (unsigned __int64)v47[3] >= 8 )
      v48 = (std::_Ref_count_base *)*v47;
    v49 = (std::_Ref_count_base *)v47[2];
    v64[0] = v48;
    v64[1] = v49;
    v65 = *(__m128i *)v64;
    v67 = *(__m128i *)&off_180271270;
    v50 = Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
            HKEY_LOCAL_MACHINE,
            (__int128 *)v67.m128i_i8,
            &v65,
            &v62);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v73);
    if ( v50 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x125,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)v50);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v74);
      return (unsigned int)v50;
    }
    std::wstring::wstring((char *)v73, L"IsAutoLogger");
    v65 = *(__m128i *)v3;
    v51 = Microsoft::Diagnostics::operator+(Src, (const void **)&v65, v73);
    v52 = (std::_Ref_count_base *)v51;
    if ( (unsigned __int64)v51[3] >= 8 )
      v52 = (std::_Ref_count_base *)*v51;
    v53 = (std::_Ref_count_base *)v51[2];
    v64[0] = v52;
    v64[1] = v53;
    v65 = *(__m128i *)v64;
    v67 = *(__m128i *)&off_180271270;
    v54 = Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
            HKEY_LOCAL_MACHINE,
            (__int128 *)v67.m128i_i8,
            &v65,
            v63);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v73);
    if ( v54 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x126,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)v54);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v74);
      return (unsigned int)v54;
    }
    v55 = *(_QWORD *)this - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)this == *(_QWORD *)&GUID_NULL.Data1 )
      v55 = *((_QWORD *)this + 1) - *(_QWORD *)GUID_NULL.Data4;
    if ( v55 && *((_QWORD *)this + 2) )
    {
      *(_OWORD *)v64 = 0LL;
      if ( !Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
              (__int64)v69,
              (__int64)this,
              (__int64 *)this + 2,
              v64,
              0) )
      {
        v56 = wil::details::in1diag3::Return_Win32(
                retaddr,
                306LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
                (const char *)0x139F);
        if ( v64[1] )
          std::_Ref_count_base::_Decref(v64[1]);
LABEL_59:
        Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
        Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
        std::wstring::_Tidy_deallocate((__int64)&v74);
        return v56;
      }
      if ( *((_BYTE *)v64[0] + 1) != v63[0] || *(_BYTE *)v64[0] != v62 || *((_BYTE *)v64[0] + 4) != v46 )
      {
        v56 = wil::details::in1diag3::Return_Win32(
                retaddr,
                314LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
                (const char *)0x139F);
        if ( v64[1] )
          std::_Ref_count_base::_Decref(v64[1]);
        goto LABEL_59;
      }
      if ( v64[1] )
        std::_Ref_count_base::_Decref(v64[1]);
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x50uLL) )
    {
      v60 = *(_DWORD *)v3->Data4;
      v61 = *(_QWORD *)&v3->Data1;
      v79 = v82;
      v80 = 2LL;
      v81 = v61;
      v82[0] = 2 * v60;
      v82[1] = (_DWORD)v58;
      v83 = this;
      v84 = 16LL;
      v85 = (char *)this + 16;
      v86 = 8LL;
      v87 = (char *)this + 24;
      v88 = 8LL;
      v89 = (char *)this + 32;
      v90 = 8LL;
      v91 = (char *)this + 40;
      v92 = 8LL;
      v93 = (char *)this + 48;
      v94 = v59;
      v95 = (char *)this + 52;
      v96 = 1LL;
      v97 = (char *)this + 53;
      v98 = 1LL;
      v99 = v66;
      v100 = v59;
      v101 = &v62;
      v102 = 1LL;
      v103 = v63;
      v104 = 1LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B7D7D, v57, v58, 0xFu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::wstring::_Tidy_deallocate((__int64)&v74);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x153,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
                           v8);
  }
  return result;
}
