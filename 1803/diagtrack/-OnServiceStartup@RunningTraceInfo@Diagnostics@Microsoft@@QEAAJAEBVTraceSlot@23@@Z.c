/*
 * XREFs of ?OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z @ 0x180150258
 * Callers:
 *     ?OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18013F550 (-OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002A60 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180003F2C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180035CC4 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$char.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18004AF50 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004AF50.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z @ 0x18004E654 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@_N@Z @ 0x180092CE4 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_N@Z @ 0x180092FEC (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_N@Z.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18013EBC0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x18014FFB8 (-Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x180150D04 (-RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_from_integral@TracePriority@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x180151830 (-_from_integral@TracePriority@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall Microsoft::Diagnostics::RunningTraceInfo::OnServiceStartup(
        Microsoft::Diagnostics::RunningTraceInfo *this,
        const struct Microsoft::Diagnostics::TraceSlot *a2)
{
  char *v3; // rsi
  char **v4; // rax
  int String; // edi
  const char *v6; // r9
  __int64 result; // rax
  int v8; // eax
  unsigned int v9; // edi
  char **v10; // rax
  int Qword; // edi
  char **v12; // rax
  int v13; // edi
  char **v14; // rax
  int v15; // edi
  char **v16; // rax
  int v17; // edi
  char **v18; // rax
  int Dword; // edi
  char **v20; // rax
  int DwordAsBool; // edi
  char **v22; // rax
  int v23; // edi
  char **v24; // rax
  int v25; // edi
  __int64 v26; // rdx
  char v27; // r14
  char **v28; // rax
  int v29; // edi
  char **v30; // rax
  int v31; // edi
  __int64 v32; // rax
  unsigned int v33; // edi
  const WCHAR *v34; // rax
  __int64 v35; // r11
  LPCGUID v36; // r8
  LPCGUID v37; // r9
  bool v38; // [rsp+30h] [rbp-198h] BYREF
  bool v39[3]; // [rsp+31h] [rbp-197h] BYREF
  unsigned int v40; // [rsp+34h] [rbp-194h] BYREF
  _BYTE v41[8]; // [rsp+38h] [rbp-190h] BYREF
  std::_Ref_count_base *v42[2]; // [rsp+40h] [rbp-188h] BYREF
  unsigned __int64 v43; // [rsp+50h] [rbp-178h] BYREF
  const struct Microsoft::Diagnostics::TraceSlot *v44; // [rsp+58h] [rbp-170h]
  __int64 v45; // [rsp+60h] [rbp-168h]
  char *Src[4]; // [rsp+68h] [rbp-160h] BYREF
  __int128 v47; // [rsp+88h] [rbp-140h] BYREF
  __int64 v48; // [rsp+98h] [rbp-130h]
  __int64 v49; // [rsp+A0h] [rbp-128h]
  _BYTE pData[32]; // [rsp+B0h] [rbp-118h] BYREF
  _BYTE v51[16]; // [rsp+D0h] [rbp-F8h] BYREF
  Microsoft::Diagnostics::RunningTraceInfo *v52; // [rsp+E0h] [rbp-E8h]
  __int64 v53; // [rsp+E8h] [rbp-E0h]
  char *v54; // [rsp+F0h] [rbp-D8h]
  __int64 v55; // [rsp+F8h] [rbp-D0h]
  char *v56; // [rsp+100h] [rbp-C8h]
  __int64 v57; // [rsp+108h] [rbp-C0h]
  char *v58; // [rsp+110h] [rbp-B8h]
  __int64 v59; // [rsp+118h] [rbp-B0h]
  char *v60; // [rsp+120h] [rbp-A8h]
  __int64 v61; // [rsp+128h] [rbp-A0h]
  char *v62; // [rsp+130h] [rbp-98h]
  __int64 v63; // [rsp+138h] [rbp-90h]
  char *v64; // [rsp+140h] [rbp-88h]
  __int64 v65; // [rsp+148h] [rbp-80h]
  char *v66; // [rsp+150h] [rbp-78h]
  __int64 v67; // [rsp+158h] [rbp-70h]
  unsigned int *v68; // [rsp+160h] [rbp-68h]
  __int64 v69; // [rsp+168h] [rbp-60h]
  bool *v70; // [rsp+170h] [rbp-58h]
  __int64 v71; // [rsp+178h] [rbp-50h]
  bool *v72; // [rsp+180h] [rbp-48h]
  __int64 v73; // [rsp+188h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v45 = -2LL;
  v44 = a2;
  try
  {
    v48 = 0LL;
    v49 = 7LL;
    LOWORD(v47) = 0;
    v40 = 0;
    v38 = 0;
    v39[0] = 0;
    v42[0] = this;
    LOBYTE(v42[1]) = 1;
    v3 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames[32 * *((unsigned __int8 *)this + 54)];
    v4 = std::operator+<unsigned short>(Src, v3, L"ScenarioId");
    if ( (unsigned __int64)v4[3] >= 8 )
      v4 = (char **)*v4;
    String = Microsoft::Diagnostics::Utils::Registry::GetString(
               HKEY_LOCAL_MACHINE,
               L"%DiagtrackRegistryRoot%\\TraceManager",
               (const WCHAR *)v4,
               &v47);
    std::wstring::_Tidy_deallocate((__int64)Src);
    if ( String < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x112,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)String);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v47);
      return (unsigned int)String;
    }
    if ( v48 )
    {
      v8 = Microsoft::Diagnostics::Utils::String::GUIDFromString(&v47, (CLSID *)this, 0);
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x115,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
          (const char *)(unsigned int)v8);
        Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
        Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
        std::wstring::_Tidy_deallocate((__int64)&v47);
        return v9;
      }
    }
    else
    {
      *(GUID *)this = GUID_NULL;
    }
    v43 = 0LL;
    v10 = std::operator+<unsigned short>(Src, v3, L"ProfileHash");
    if ( (unsigned __int64)v10[3] >= 8 )
      v10 = (char **)*v10;
    Qword = Microsoft::Diagnostics::Utils::Registry::GetQword(
              HKEY_LOCAL_MACHINE,
              L"%DiagtrackRegistryRoot%\\TraceManager",
              (const WCHAR *)v10,
              &v43);
    std::wstring::_Tidy_deallocate((__int64)Src);
    if ( Qword < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)Qword);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v47);
      return (unsigned int)Qword;
    }
    *((_QWORD *)this + 2) = v43;
    v12 = std::operator+<unsigned short>(Src, v3, L"StartTime");
    if ( (unsigned __int64)v12[3] >= 8 )
      v12 = (char **)*v12;
    v13 = Microsoft::Diagnostics::Utils::Registry::GetQword(
            HKEY_LOCAL_MACHINE,
            L"%DiagtrackRegistryRoot%\\TraceManager",
            (const WCHAR *)v12,
            (unsigned __int64 *)this + 3);
    std::wstring::_Tidy_deallocate((__int64)Src);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x120,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)v13);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v47);
      return (unsigned int)v13;
    }
    v14 = std::operator+<unsigned short>(Src, v3, L"SessionStartTime");
    if ( (unsigned __int64)v14[3] >= 8 )
      v14 = (char **)*v14;
    v15 = Microsoft::Diagnostics::Utils::Registry::GetQword(
            HKEY_LOCAL_MACHINE,
            L"%DiagtrackRegistryRoot%\\TraceManager",
            (const WCHAR *)v14,
            (unsigned __int64 *)this + 4);
    std::wstring::_Tidy_deallocate((__int64)Src);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x121,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)v15);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v47);
      return (unsigned int)v15;
    }
    v16 = std::operator+<unsigned short>(Src, v3, L"StopTime");
    if ( (unsigned __int64)v16[3] >= 8 )
      v16 = (char **)*v16;
    v17 = Microsoft::Diagnostics::Utils::Registry::GetQword(
            HKEY_LOCAL_MACHINE,
            L"%DiagtrackRegistryRoot%\\TraceManager",
            (const WCHAR *)v16,
            (unsigned __int64 *)this + 5);
    std::wstring::_Tidy_deallocate((__int64)Src);
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x122,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)v17);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v47);
      return (unsigned int)v17;
    }
    v18 = std::operator+<unsigned short>(Src, v3, L"RequiredBufferSpace");
    if ( (unsigned __int64)v18[3] >= 8 )
      v18 = (char **)*v18;
    Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(
              HKEY_LOCAL_MACHINE,
              L"%DiagtrackRegistryRoot%\\TraceManager",
              (const WCHAR *)v18,
              (unsigned int *)this + 12);
    std::wstring::_Tidy_deallocate((__int64)Src);
    if ( Dword < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x123,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)Dword);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v47);
      return (unsigned int)Dword;
    }
    v20 = std::operator+<unsigned short>(Src, v3, L"HasStopTime");
    if ( (unsigned __int64)v20[3] >= 8 )
      v20 = (char **)*v20;
    DwordAsBool = Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
                    HKEY_LOCAL_MACHINE,
                    L"%DiagtrackRegistryRoot%\\TraceManager",
                    (const WCHAR *)v20,
                    (bool *)this + 52);
    std::wstring::_Tidy_deallocate((__int64)Src);
    if ( DwordAsBool < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x124,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)DwordAsBool);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v47);
      return (unsigned int)DwordAsBool;
    }
    v22 = std::operator+<unsigned short>(Src, v3, L"IsThrottled");
    if ( (unsigned __int64)v22[3] >= 8 )
      v22 = (char **)*v22;
    v23 = Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
            HKEY_LOCAL_MACHINE,
            L"%DiagtrackRegistryRoot%\\TraceManager",
            (const WCHAR *)v22,
            (bool *)this + 53);
    std::wstring::_Tidy_deallocate((__int64)Src);
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x125,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)v23);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v47);
      return (unsigned int)v23;
    }
    v24 = std::operator+<unsigned short>(Src, v3, L"Priority");
    if ( (unsigned __int64)v24[3] >= 8 )
      v24 = (char **)*v24;
    v25 = Microsoft::Diagnostics::Utils::Registry::GetDword(
            HKEY_LOCAL_MACHINE,
            L"%DiagtrackRegistryRoot%\\TraceManager",
            (const WCHAR *)v24,
            &v40);
    std::wstring::_Tidy_deallocate((__int64)Src);
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x127,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)v25);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v47);
      return (unsigned int)v25;
    }
    LOBYTE(v26) = v40;
    v27 = *(_BYTE *)Microsoft::Diagnostics::TracePriority::_from_integral(v41, v26);
    v28 = std::operator+<unsigned short>(Src, v3, L"IsExclusive");
    if ( (unsigned __int64)v28[3] >= 8 )
      v28 = (char **)*v28;
    v29 = Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
            HKEY_LOCAL_MACHINE,
            L"%DiagtrackRegistryRoot%\\TraceManager",
            (const WCHAR *)v28,
            &v38);
    std::wstring::_Tidy_deallocate((__int64)Src);
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)v29);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v47);
      return (unsigned int)v29;
    }
    v30 = std::operator+<unsigned short>(Src, v3, L"IsAutoLogger");
    if ( (unsigned __int64)v30[3] >= 8 )
      v30 = (char **)*v30;
    v31 = Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
            HKEY_LOCAL_MACHINE,
            L"%DiagtrackRegistryRoot%\\TraceManager",
            (const WCHAR *)v30,
            v39);
    std::wstring::_Tidy_deallocate((__int64)Src);
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)v31);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v47);
      return (unsigned int)v31;
    }
    v32 = *(_QWORD *)this - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)this == *(_QWORD *)&GUID_NULL.Data1 )
      v32 = *((_QWORD *)this + 1) - *(_QWORD *)GUID_NULL.Data4;
    if ( v32 && *((_QWORD *)this + 2) )
    {
      *(_OWORD *)v42 = 0LL;
      if ( !Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
              (__int64)v44,
              this,
              (__int64 *)this + 2,
              (__int64)v42,
              0) )
      {
        v33 = wil::details::in1diag3::Return_Win32(
                retaddr,
                311LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
                (const char *)0x139F);
        if ( v42[1] )
          std::_Ref_count_base::_Decref(v42[1]);
LABEL_57:
        Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
        Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
        std::wstring::_Tidy_deallocate((__int64)&v47);
        return v33;
      }
      if ( *((_BYTE *)v42[0] + 1) != v39[0] || *(_BYTE *)v42[0] != v38 || *((_BYTE *)v42[0] + 4) != v27 )
      {
        v33 = wil::details::in1diag3::Return_Win32(
                retaddr,
                319LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
                (const char *)0x139F);
        if ( v42[1] )
          std::_Ref_count_base::_Decref(v42[1]);
        goto LABEL_57;
      }
      if ( v42[1] )
        std::_Ref_count_base::_Decref(v42[1]);
    }
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x50) != 0 && (qword_1802D0108 & 0x50) == qword_1802D0108 )
    {
      v34 = (const WCHAR *)std::wstring::c_str(v3);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, v34);
      v52 = this;
      v53 = 16LL;
      v54 = (char *)this + 16;
      v55 = 8LL;
      v56 = (char *)this + 24;
      v57 = 8LL;
      v58 = (char *)this + 32;
      v59 = 8LL;
      v60 = (char *)this + 40;
      v61 = 8LL;
      v62 = (char *)this + 48;
      v63 = v35;
      v64 = (char *)this + 52;
      v65 = 1LL;
      v66 = (char *)this + 53;
      v67 = 1LL;
      v68 = &v40;
      v69 = v35;
      v70 = &v38;
      v71 = 1LL;
      v72 = v39;
      v73 = 1LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180235BDB, v36, v37, 0xEu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::wstring::_Tidy_deallocate((__int64)&v47);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x158,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
                           v6);
  }
  return result;
}
