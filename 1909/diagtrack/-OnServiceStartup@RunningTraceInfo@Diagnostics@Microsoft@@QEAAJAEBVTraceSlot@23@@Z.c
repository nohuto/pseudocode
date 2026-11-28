/*
 * XREFs of ?OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z @ 0x1801A9ABC
 * Callers:
 *     ?OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180191200 (-OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180003810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042F58 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180043160 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044320 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x1800550D4 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x18005A460 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x1800A444C (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_N@Z @ 0x1800A46F4 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$c.c)
 *     ?_from_integral@TracePriority@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x18018DD2C (-_from_integral@TracePriority@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180190720 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A9818 (-Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801AAA4C (-RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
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
  std::_Ref_count_base *v62[2]; // [rsp+30h] [rbp-1E8h] BYREF
  bool v63; // [rsp+40h] [rbp-1D8h] BYREF
  bool v64[15]; // [rsp+41h] [rbp-1D7h] BYREF
  GUID v65; // [rsp+50h] [rbp-1C8h] BYREF
  int v66; // [rsp+60h] [rbp-1B8h] BYREF
  _BYTE v67[4]; // [rsp+64h] [rbp-1B4h] BYREF
  const struct Microsoft::Diagnostics::TraceSlot *v68; // [rsp+68h] [rbp-1B0h]
  __int64 v69; // [rsp+70h] [rbp-1A8h]
  Microsoft::Diagnostics::RunningTraceInfo *v70; // [rsp+78h] [rbp-1A0h]
  char v71; // [rsp+80h] [rbp-198h]
  unsigned __int64 v72[4]; // [rsp+88h] [rbp-190h] BYREF
  __int128 v73; // [rsp+A8h] [rbp-170h] BYREF
  std::_Ref_count_base *v74; // [rsp+B8h] [rbp-160h]
  unsigned __int64 v75; // [rsp+C0h] [rbp-158h]
  void *Src[5]; // [rsp+C8h] [rbp-150h] BYREF
  _BYTE pData[32]; // [rsp+F0h] [rbp-128h] BYREF
  _DWORD *v78; // [rsp+110h] [rbp-108h]
  __int64 v79; // [rsp+118h] [rbp-100h]
  __int64 v80; // [rsp+120h] [rbp-F8h]
  _DWORD v81[2]; // [rsp+128h] [rbp-F0h] BYREF
  Microsoft::Diagnostics::RunningTraceInfo *v82; // [rsp+130h] [rbp-E8h]
  __int64 v83; // [rsp+138h] [rbp-E0h]
  char *v84; // [rsp+140h] [rbp-D8h]
  __int64 v85; // [rsp+148h] [rbp-D0h]
  char *v86; // [rsp+150h] [rbp-C8h]
  __int64 v87; // [rsp+158h] [rbp-C0h]
  char *v88; // [rsp+160h] [rbp-B8h]
  __int64 v89; // [rsp+168h] [rbp-B0h]
  char *v90; // [rsp+170h] [rbp-A8h]
  __int64 v91; // [rsp+178h] [rbp-A0h]
  char *v92; // [rsp+180h] [rbp-98h]
  __int64 v93; // [rsp+188h] [rbp-90h]
  char *v94; // [rsp+190h] [rbp-88h]
  __int64 v95; // [rsp+198h] [rbp-80h]
  char *v96; // [rsp+1A0h] [rbp-78h]
  __int64 v97; // [rsp+1A8h] [rbp-70h]
  int *v98; // [rsp+1B0h] [rbp-68h]
  __int64 v99; // [rsp+1B8h] [rbp-60h]
  bool *v100; // [rsp+1C0h] [rbp-58h]
  __int64 v101; // [rsp+1C8h] [rbp-50h]
  bool *v102; // [rsp+1D0h] [rbp-48h]
  __int64 v103; // [rsp+1D8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+0h]

  v69 = -2LL;
  v68 = a2;
  v74 = 0LL;
  v75 = 7LL;
  LOWORD(v73) = 0;
  v66 = 0;
  v63 = 0;
  v64[0] = 0;
  v70 = this;
  v71 = 1;
  v3 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + *((unsigned __int8 *)this + 54);
  try
  {
    std::wstring::wstring((char *)v72, L"ScenarioId");
    *(GUID *)v62 = *v3;
    v4 = Microsoft::Diagnostics::operator+(Src, (const void **)v62, v72);
    v5 = (std::_Ref_count_base *)v4;
    if ( (unsigned __int64)v4[3] >= 8 )
      v5 = (std::_Ref_count_base *)*v4;
    v6 = (std::_Ref_count_base *)v4[2];
    v62[0] = v5;
    v62[1] = v6;
    v65 = *(GUID *)&off_1802A2900;
    String = Microsoft::Diagnostics::Utils::Registry::GetString(
               HKEY_LOCAL_MACHINE,
               (__int128 *)&v65,
               (const void **)v62,
               &v73);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v72);
    if ( String < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x110,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)String);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v73);
      return (unsigned int)String;
    }
    if ( v74 )
    {
      v10 = (std::_Ref_count_base *)&v73;
      if ( v75 >= 8 )
        v10 = (std::_Ref_count_base *)v73;
      v62[0] = v10;
      v62[1] = v74;
      v65 = *(GUID *)v62;
      v11 = Microsoft::Diagnostics::Utils::String::GUIDFromString((__int128 *)&v65, (CLSID *)this, 0);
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
        std::wstring::_Tidy_deallocate((__int64)&v73);
        return v12;
      }
    }
    else
    {
      *(GUID *)this = GUID_NULL;
    }
    std::wstring::wstring((char *)v72, L"ProfileHash");
    v65 = *v3;
    v13 = Microsoft::Diagnostics::operator+(Src, (const void **)&v65, v72);
    v14 = (std::_Ref_count_base *)v13;
    if ( (unsigned __int64)v13[3] >= 8 )
      v14 = (std::_Ref_count_base *)*v13;
    v15 = (std::_Ref_count_base *)v13[2];
    v62[0] = v14;
    v62[1] = v15;
    v65 = *(GUID *)v62;
    *(_OWORD *)v62 = *(_OWORD *)&off_1802A2900;
    Qword = Microsoft::Diagnostics::Utils::Registry::GetQword(
              HKEY_LOCAL_MACHINE,
              v62,
              (const void **)&v65,
              (char *)this + 16);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v72);
    if ( Qword < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)Qword);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v73);
      return (unsigned int)Qword;
    }
    std::wstring::wstring((char *)v72, L"StartTime");
    v65 = *v3;
    v17 = Microsoft::Diagnostics::operator+(Src, (const void **)&v65, v72);
    v18 = (std::_Ref_count_base *)v17;
    if ( (unsigned __int64)v17[3] >= 8 )
      v18 = (std::_Ref_count_base *)*v17;
    v19 = (std::_Ref_count_base *)v17[2];
    v62[0] = v18;
    v62[1] = v19;
    v65 = *(GUID *)v62;
    *(_OWORD *)v62 = *(_OWORD *)&off_1802A2900;
    v20 = Microsoft::Diagnostics::Utils::Registry::GetQword(
            HKEY_LOCAL_MACHINE,
            v62,
            (const void **)&v65,
            (char *)this + 24);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v72);
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)v20);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v73);
      return (unsigned int)v20;
    }
    std::wstring::wstring((char *)v72, L"SessionStartTime");
    v65 = *v3;
    v21 = Microsoft::Diagnostics::operator+(Src, (const void **)&v65, v72);
    v22 = (std::_Ref_count_base *)v21;
    if ( (unsigned __int64)v21[3] >= 8 )
      v22 = (std::_Ref_count_base *)*v21;
    v23 = (std::_Ref_count_base *)v21[2];
    v62[0] = v22;
    v62[1] = v23;
    v65 = *(GUID *)v62;
    *(_OWORD *)v62 = *(_OWORD *)&off_1802A2900;
    v24 = Microsoft::Diagnostics::Utils::Registry::GetQword(
            HKEY_LOCAL_MACHINE,
            v62,
            (const void **)&v65,
            (char *)this + 32);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v72);
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)v24);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v73);
      return (unsigned int)v24;
    }
    std::wstring::wstring((char *)v72, L"StopTime");
    v65 = *v3;
    v25 = Microsoft::Diagnostics::operator+(Src, (const void **)&v65, v72);
    v26 = (std::_Ref_count_base *)v25;
    if ( (unsigned __int64)v25[3] >= 8 )
      v26 = (std::_Ref_count_base *)*v25;
    v27 = (std::_Ref_count_base *)v25[2];
    v62[0] = v26;
    v62[1] = v27;
    v65 = *(GUID *)v62;
    *(_OWORD *)v62 = *(_OWORD *)&off_1802A2900;
    v28 = Microsoft::Diagnostics::Utils::Registry::GetQword(
            HKEY_LOCAL_MACHINE,
            v62,
            (const void **)&v65,
            (char *)this + 40);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v72);
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)v28);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v73);
      return (unsigned int)v28;
    }
    std::wstring::wstring((char *)v72, L"RequiredBufferSpace");
    v65 = *v3;
    v29 = Microsoft::Diagnostics::operator+(Src, (const void **)&v65, v72);
    v30 = (std::_Ref_count_base *)v29;
    if ( (unsigned __int64)v29[3] >= 8 )
      v30 = (std::_Ref_count_base *)*v29;
    v31 = (std::_Ref_count_base *)v29[2];
    v62[0] = v30;
    v62[1] = v31;
    v65 = *(GUID *)v62;
    *(_OWORD *)v62 = *(_OWORD *)&off_1802A2900;
    Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(
              HKEY_LOCAL_MACHINE,
              v62,
              (const void **)&v65,
              (char *)this + 48);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v72);
    if ( Dword < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)Dword);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v73);
      return (unsigned int)Dword;
    }
    std::wstring::wstring((char *)v72, L"HasStopTime");
    v65 = *v3;
    v33 = Microsoft::Diagnostics::operator+(Src, (const void **)&v65, v72);
    v34 = (std::_Ref_count_base *)v33;
    if ( (unsigned __int64)v33[3] >= 8 )
      v34 = (std::_Ref_count_base *)*v33;
    v35 = (std::_Ref_count_base *)v33[2];
    v62[0] = v34;
    v62[1] = v35;
    v65 = *(GUID *)v62;
    *(_OWORD *)v62 = *(_OWORD *)&off_1802A2900;
    DwordAsBool = Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
                    HKEY_LOCAL_MACHINE,
                    (__int128 *)v62,
                    (__int128 *)&v65,
                    (bool *)this + 52);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v72);
    if ( DwordAsBool < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)DwordAsBool);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v73);
      return (unsigned int)DwordAsBool;
    }
    std::wstring::wstring((char *)v72, L"IsThrottled");
    v65 = *v3;
    v37 = Microsoft::Diagnostics::operator+(Src, (const void **)&v65, v72);
    v38 = (std::_Ref_count_base *)v37;
    if ( (unsigned __int64)v37[3] >= 8 )
      v38 = (std::_Ref_count_base *)*v37;
    v39 = (std::_Ref_count_base *)v37[2];
    v62[0] = v38;
    v62[1] = v39;
    v65 = *(GUID *)v62;
    *(_OWORD *)v62 = *(_OWORD *)&off_1802A2900;
    v40 = Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
            HKEY_LOCAL_MACHINE,
            (__int128 *)v62,
            (__int128 *)&v65,
            (bool *)this + 53);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v72);
    if ( v40 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x120,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)v40);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v73);
      return (unsigned int)v40;
    }
    std::wstring::wstring((char *)v72, L"Priority");
    v65 = *v3;
    v41 = Microsoft::Diagnostics::operator+(Src, (const void **)&v65, v72);
    v42 = (std::_Ref_count_base *)v41;
    if ( (unsigned __int64)v41[3] >= 8 )
      v42 = (std::_Ref_count_base *)*v41;
    v43 = (std::_Ref_count_base *)v41[2];
    v62[0] = v42;
    v62[1] = v43;
    v65 = *(GUID *)v62;
    *(_OWORD *)v62 = *(_OWORD *)&off_1802A2900;
    v44 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v62, (const void **)&v65, &v66);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v72);
    if ( v44 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x122,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)v44);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v73);
      return (unsigned int)v44;
    }
    LOBYTE(v45) = v66;
    v46 = *Microsoft::Diagnostics::TracePriority::_from_integral((__int64)v67, v45);
    std::wstring::wstring((char *)v72, L"IsExclusive");
    v65 = *v3;
    v47 = Microsoft::Diagnostics::operator+(Src, (const void **)&v65, v72);
    v48 = (std::_Ref_count_base *)v47;
    if ( (unsigned __int64)v47[3] >= 8 )
      v48 = (std::_Ref_count_base *)*v47;
    v49 = (std::_Ref_count_base *)v47[2];
    v62[0] = v48;
    v62[1] = v49;
    v65 = *(GUID *)v62;
    *(_OWORD *)v62 = *(_OWORD *)&off_1802A2900;
    v50 = Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
            HKEY_LOCAL_MACHINE,
            (__int128 *)v62,
            (__int128 *)&v65,
            &v63);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v72);
    if ( v50 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x125,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)v50);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v73);
      return (unsigned int)v50;
    }
    std::wstring::wstring((char *)v72, L"IsAutoLogger");
    v65 = *v3;
    v51 = Microsoft::Diagnostics::operator+(Src, (const void **)&v65, v72);
    v52 = (std::_Ref_count_base *)v51;
    if ( (unsigned __int64)v51[3] >= 8 )
      v52 = (std::_Ref_count_base *)*v51;
    v53 = (std::_Ref_count_base *)v51[2];
    v62[0] = v52;
    v62[1] = v53;
    v65 = *(GUID *)v62;
    *(_OWORD *)v62 = *(_OWORD *)&off_1802A2900;
    v54 = Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
            HKEY_LOCAL_MACHINE,
            (__int128 *)v62,
            (__int128 *)&v65,
            v64);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v72);
    if ( v54 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x126,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)v54);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v73);
      return (unsigned int)v54;
    }
    v55 = *(_QWORD *)this - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)this == *(_QWORD *)&GUID_NULL.Data1 )
      v55 = *((_QWORD *)this + 1) - *(_QWORD *)GUID_NULL.Data4;
    if ( v55 && *((_QWORD *)this + 2) )
    {
      *(_OWORD *)v62 = 0LL;
      if ( !Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
              (__int64)v68,
              (__int64)this,
              (__int64 *)this + 2,
              v62,
              0) )
      {
        v56 = wil::details::in1diag3::Return_Win32(
                retaddr,
                306LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
                (const char *)0x139F);
        if ( v62[1] )
          std::_Ref_count_base::_Decref(v62[1]);
LABEL_59:
        Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
        Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
        std::wstring::_Tidy_deallocate((__int64)&v73);
        return v56;
      }
      if ( *((_BYTE *)v62[0] + 1) != v64[0] || *(_BYTE *)v62[0] != v63 || *((_BYTE *)v62[0] + 6) != v46 )
      {
        v56 = wil::details::in1diag3::Return_Win32(
                retaddr,
                314LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
                (const char *)0x139F);
        if ( v62[1] )
          std::_Ref_count_base::_Decref(v62[1]);
        goto LABEL_59;
      }
      if ( v62[1] )
        std::_Ref_count_base::_Decref(v62[1]);
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x50uLL) )
    {
      v60 = *(_DWORD *)v3->Data4;
      v61 = *(_QWORD *)&v3->Data1;
      v78 = v81;
      v79 = 2LL;
      v80 = v61;
      v81[0] = 2 * v60;
      v81[1] = (_DWORD)v58;
      v82 = this;
      v83 = 16LL;
      v84 = (char *)this + 16;
      v85 = 8LL;
      v86 = (char *)this + 24;
      v87 = 8LL;
      v88 = (char *)this + 32;
      v89 = 8LL;
      v90 = (char *)this + 40;
      v91 = 8LL;
      v92 = (char *)this + 48;
      v93 = v59;
      v94 = (char *)this + 52;
      v95 = 1LL;
      v96 = (char *)this + 53;
      v97 = 1LL;
      v98 = &v66;
      v99 = v59;
      v100 = &v63;
      v101 = 1LL;
      v102 = v64;
      v103 = 1LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E6BDF, v57, v58, 0xFu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::wstring::_Tidy_deallocate((__int64)&v73);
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
