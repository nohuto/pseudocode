/*
 * XREFs of ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1801AB288
 * Callers:
 *     ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x180192B74 (-ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x180192EBC (-UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Commit@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K_N2AEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1801A9848 (-Commit@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K_N2AEBV-$shared_ptr@UCacheTrac.c)
 *     ?ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1801A9970 (-ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV-$shared_ptr@UCacheTraceInf.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180003810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x18004434C (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x18004F50C (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18004F8D0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x18005A460 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x18005D8EC (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801AAA4C (-RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=24
__int64 __fastcall Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry(
        Microsoft::Diagnostics::RunningTraceInfo *this,
        __int64 a2)
{
  const GUID *v3; // rdi
  _QWORD *v4; // rax
  void **v5; // rax
  void *v6; // rcx
  void *v7; // rax
  int v8; // ebx
  __int64 v9; // rdx
  void **v10; // rax
  void *v11; // rcx
  void *v12; // rax
  void **v13; // rax
  void *v14; // rcx
  void *v15; // rax
  void **v16; // rax
  void *v17; // rcx
  void *v18; // rax
  void **v19; // rax
  void *v20; // rcx
  void *v21; // rax
  void **v22; // rax
  void *v23; // rcx
  void *v24; // rax
  void **v25; // rax
  void *v26; // rcx
  void *v27; // rax
  void **v28; // rax
  void *v29; // rcx
  void *v30; // rax
  __int64 v31; // rbx
  void **v32; // rax
  void *v33; // rcx
  void *v34; // rax
  void **v35; // rax
  void *v36; // rcx
  void *v37; // rax
  void **v38; // rax
  void *v39; // rcx
  void *v40; // rax
  const GUID *v41; // r9
  const GUID *v42; // r8
  __int64 v43; // r10
  int v44; // ecx
  __int64 v45; // rax
  unsigned __int8 *v46; // rcx
  char v48; // [rsp+38h] [rbp-D0h]
  int v49[4]; // [rsp+48h] [rbp-C0h] BYREF
  int v50[4]; // [rsp+58h] [rbp-B0h] BYREF
  char v51; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v52[3]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v53[3]; // [rsp+88h] [rbp-80h] BYREF
  char v54; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v55[4]; // [rsp+A8h] [rbp-60h] BYREF
  void *Src[4]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v57[4]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE pData[32]; // [rsp+108h] [rbp+0h] BYREF
  _DWORD *v59; // [rsp+128h] [rbp+20h]
  __int64 v60; // [rsp+130h] [rbp+28h]
  __int64 v61; // [rsp+138h] [rbp+30h]
  _DWORD v62[2]; // [rsp+140h] [rbp+38h] BYREF
  Microsoft::Diagnostics::RunningTraceInfo *v63; // [rsp+148h] [rbp+40h]
  __int64 v64; // [rsp+150h] [rbp+48h]
  char *v65; // [rsp+158h] [rbp+50h]
  __int64 v66; // [rsp+160h] [rbp+58h]
  char *v67; // [rsp+168h] [rbp+60h]
  __int64 v68; // [rsp+170h] [rbp+68h]
  char *v69; // [rsp+178h] [rbp+70h]
  __int64 v70; // [rsp+180h] [rbp+78h]
  char *v71; // [rsp+188h] [rbp+80h]
  __int64 v72; // [rsp+190h] [rbp+88h]
  char *v73; // [rsp+198h] [rbp+90h]
  __int64 v74; // [rsp+1A0h] [rbp+98h]
  char *v75; // [rsp+1A8h] [rbp+A0h]
  __int64 v76; // [rsp+1B0h] [rbp+A8h]
  char *v77; // [rsp+1B8h] [rbp+B0h]
  __int64 v78; // [rsp+1C0h] [rbp+B8h]
  char *v79; // [rsp+1C8h] [rbp+C0h]
  __int64 v80; // [rsp+1D0h] [rbp+C8h]
  _QWORD *v81; // [rsp+1D8h] [rbp+D0h]
  __int64 v82; // [rsp+1E0h] [rbp+D8h]
  unsigned __int8 *v83; // [rsp+1E8h] [rbp+E0h]
  __int64 v84; // [rsp+1F0h] [rbp+E8h]
  wil::details::in1diag3 *retaddr; // [rsp+240h] [rbp+138h]

  v53[1] = -2LL;
  v53[0] = a2;
  v53[2] = this;
  v48 = 1;
  v54 = 1;
  Microsoft::Diagnostics::Utils::String::StringFromGuidW(v57, (__int64)this, 1u);
  v3 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + *((unsigned __int8 *)this + 54);
  v4 = v57;
  if ( v57[3] >= 8uLL )
    v4 = (_QWORD *)v57[0];
  *(_QWORD *)v50 = v4;
  *(_QWORD *)&v50[2] = v57[2];
  *(_OWORD *)&v52[1] = *(_OWORD *)v50;
  std::wstring::wstring((char *)v55, L"ScenarioId");
  *(GUID *)v50 = *v3;
  v5 = Microsoft::Diagnostics::operator+(Src, (const void **)v50, v55);
  v6 = v5;
  if ( (unsigned __int64)v5[3] >= 8 )
    v6 = *v5;
  v7 = v5[2];
  *(_QWORD *)v50 = v6;
  *(_QWORD *)&v50[2] = v7;
  *(_OWORD *)v49 = *(_OWORD *)&off_1802A2900;
  v8 = Microsoft::Diagnostics::Utils::Registry::SetString(
         HKEY_LOCAL_MACHINE,
         (__int64)v49,
         (const void **)v50,
         &v52[1],
         0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v55);
  if ( v8 < 0 )
  {
    v9 = 209LL;
LABEL_47:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_52;
  }
  std::wstring::wstring((char *)v55, L"ProfileHash");
  *(GUID *)v49 = *v3;
  v10 = Microsoft::Diagnostics::operator+(Src, (const void **)v49, v55);
  v11 = v10;
  if ( (unsigned __int64)v10[3] >= 8 )
    v11 = *v10;
  v12 = v10[2];
  *(_QWORD *)v50 = v11;
  *(_QWORD *)&v50[2] = v12;
  *(_OWORD *)v49 = *(_OWORD *)v50;
  *(_OWORD *)&v52[1] = *(_OWORD *)&off_1802A2900;
  v8 = Microsoft::Diagnostics::Utils::Registry::SetQword(
         HKEY_LOCAL_MACHINE,
         (__int64)&v52[1],
         (const void **)v49,
         *((_QWORD *)this + 2),
         0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v55);
  if ( v8 < 0 )
  {
    v9 = 210LL;
    goto LABEL_47;
  }
  std::wstring::wstring((char *)v55, L"StartTime");
  *(GUID *)v49 = *v3;
  v13 = Microsoft::Diagnostics::operator+(Src, (const void **)v49, v55);
  v14 = v13;
  if ( (unsigned __int64)v13[3] >= 8 )
    v14 = *v13;
  v15 = v13[2];
  *(_QWORD *)v50 = v14;
  *(_QWORD *)&v50[2] = v15;
  *(_OWORD *)v49 = *(_OWORD *)v50;
  *(_OWORD *)&v52[1] = *(_OWORD *)&off_1802A2900;
  v8 = Microsoft::Diagnostics::Utils::Registry::SetQword(
         HKEY_LOCAL_MACHINE,
         (__int64)&v52[1],
         (const void **)v49,
         *((_QWORD *)this + 3),
         0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v55);
  if ( v8 < 0 )
  {
    v9 = 211LL;
    goto LABEL_47;
  }
  std::wstring::wstring((char *)v55, L"SessionStartTime");
  *(GUID *)v49 = *v3;
  v16 = Microsoft::Diagnostics::operator+(Src, (const void **)v49, v55);
  v17 = v16;
  if ( (unsigned __int64)v16[3] >= 8 )
    v17 = *v16;
  v18 = v16[2];
  *(_QWORD *)v50 = v17;
  *(_QWORD *)&v50[2] = v18;
  *(_OWORD *)v49 = *(_OWORD *)v50;
  *(_OWORD *)&v52[1] = *(_OWORD *)&off_1802A2900;
  v8 = Microsoft::Diagnostics::Utils::Registry::SetQword(
         HKEY_LOCAL_MACHINE,
         (__int64)&v52[1],
         (const void **)v49,
         *((_QWORD *)this + 4),
         0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v55);
  if ( v8 < 0 )
  {
    v9 = 212LL;
    goto LABEL_47;
  }
  std::wstring::wstring((char *)v55, L"StopTime");
  *(GUID *)v49 = *v3;
  v19 = Microsoft::Diagnostics::operator+(Src, (const void **)v49, v55);
  v20 = v19;
  if ( (unsigned __int64)v19[3] >= 8 )
    v20 = *v19;
  v21 = v19[2];
  *(_QWORD *)v50 = v20;
  *(_QWORD *)&v50[2] = v21;
  *(_OWORD *)v49 = *(_OWORD *)v50;
  *(_OWORD *)&v52[1] = *(_OWORD *)&off_1802A2900;
  v8 = Microsoft::Diagnostics::Utils::Registry::SetQword(
         HKEY_LOCAL_MACHINE,
         (__int64)&v52[1],
         (const void **)v49,
         *((_QWORD *)this + 5),
         0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v55);
  if ( v8 < 0 )
  {
    v9 = 213LL;
    goto LABEL_47;
  }
  std::wstring::wstring((char *)v55, L"RequiredBufferSpace");
  *(GUID *)v49 = *v3;
  v22 = Microsoft::Diagnostics::operator+(Src, (const void **)v49, v55);
  v23 = v22;
  if ( (unsigned __int64)v22[3] >= 8 )
    v23 = *v22;
  v24 = v22[2];
  *(_QWORD *)v50 = v23;
  *(_QWORD *)&v50[2] = v24;
  *(_OWORD *)v49 = *(_OWORD *)v50;
  *(_OWORD *)&v52[1] = *(_OWORD *)&off_1802A2900;
  v8 = Microsoft::Diagnostics::Utils::Registry::SetDword(
         HKEY_LOCAL_MACHINE,
         (__int64)&v52[1],
         (const void **)v49,
         *((_DWORD *)this + 12),
         0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v55);
  if ( v8 < 0 )
  {
    v9 = 214LL;
    goto LABEL_47;
  }
  std::wstring::wstring((char *)v55, L"HasStopTime");
  *(GUID *)v49 = *v3;
  v25 = Microsoft::Diagnostics::operator+(Src, (const void **)v49, v55);
  v26 = v25;
  if ( (unsigned __int64)v25[3] >= 8 )
    v26 = *v25;
  v27 = v25[2];
  *(_QWORD *)v50 = v26;
  *(_QWORD *)&v50[2] = v27;
  *(_OWORD *)v49 = *(_OWORD *)v50;
  *(_OWORD *)&v52[1] = *(_OWORD *)&off_1802A2900;
  v8 = Microsoft::Diagnostics::Utils::Registry::SetDword(
         HKEY_LOCAL_MACHINE,
         (__int64)&v52[1],
         (const void **)v49,
         *((unsigned __int8 *)this + 52),
         0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v55);
  if ( v8 < 0 )
  {
    v9 = 215LL;
    goto LABEL_47;
  }
  std::wstring::wstring((char *)v55, L"IsThrottled");
  *(GUID *)v49 = *v3;
  v28 = Microsoft::Diagnostics::operator+(Src, (const void **)v49, v55);
  v29 = v28;
  if ( (unsigned __int64)v28[3] >= 8 )
    v29 = *v28;
  v30 = v28[2];
  *(_QWORD *)v50 = v29;
  *(_QWORD *)&v50[2] = v30;
  *(_OWORD *)v49 = *(_OWORD *)v50;
  *(_OWORD *)&v52[1] = *(_OWORD *)&off_1802A2900;
  v8 = Microsoft::Diagnostics::Utils::Registry::SetDword(
         HKEY_LOCAL_MACHINE,
         (__int64)&v52[1],
         (const void **)v49,
         *((unsigned __int8 *)this + 53),
         0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v55);
  if ( v8 < 0 )
  {
    v9 = 216LL;
    goto LABEL_47;
  }
  v31 = *(_QWORD *)v53[0];
  std::wstring::wstring((char *)v55, L"Priority");
  *(GUID *)v49 = *v3;
  v32 = Microsoft::Diagnostics::operator+(Src, (const void **)v49, v55);
  v33 = v32;
  if ( (unsigned __int64)v32[3] >= 8 )
    v33 = *v32;
  v34 = v32[2];
  *(_QWORD *)v50 = v33;
  *(_QWORD *)&v50[2] = v34;
  *(_OWORD *)v49 = *(_OWORD *)v50;
  *(_OWORD *)&v52[1] = *(_OWORD *)&off_1802A2900;
  v8 = Microsoft::Diagnostics::Utils::Registry::SetDword(
         HKEY_LOCAL_MACHINE,
         (__int64)&v52[1],
         (const void **)v49,
         *(unsigned __int8 *)(v31 + 6),
         0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v55);
  if ( v8 < 0 )
  {
    v9 = 217LL;
    goto LABEL_47;
  }
  std::wstring::wstring((char *)v55, L"IsExclusive");
  *(GUID *)v49 = *v3;
  v35 = Microsoft::Diagnostics::operator+(Src, (const void **)v49, v55);
  v36 = v35;
  if ( (unsigned __int64)v35[3] >= 8 )
    v36 = *v35;
  v37 = v35[2];
  *(_QWORD *)v50 = v36;
  *(_QWORD *)&v50[2] = v37;
  *(_OWORD *)v49 = *(_OWORD *)v50;
  *(_OWORD *)&v52[1] = *(_OWORD *)&off_1802A2900;
  v8 = Microsoft::Diagnostics::Utils::Registry::SetDword(
         HKEY_LOCAL_MACHINE,
         (__int64)&v52[1],
         (const void **)v49,
         **(unsigned __int8 **)v53[0],
         0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v55);
  if ( v8 < 0 )
  {
    v9 = 218LL;
    goto LABEL_47;
  }
  std::wstring::wstring((char *)v55, L"IsAutoLogger");
  *(GUID *)v49 = *v3;
  v38 = Microsoft::Diagnostics::operator+(Src, (const void **)v49, v55);
  v39 = v38;
  if ( (unsigned __int64)v38[3] >= 8 )
    v39 = *v38;
  v40 = v38[2];
  *(_QWORD *)v50 = v39;
  *(_QWORD *)&v50[2] = v40;
  *(_OWORD *)v49 = *(_OWORD *)v50;
  *(_OWORD *)&v52[1] = *(_OWORD *)&off_1802A2900;
  v8 = Microsoft::Diagnostics::Utils::Registry::SetDword(
         HKEY_LOCAL_MACHINE,
         (__int64)&v52[1],
         (const void **)v49,
         *(unsigned __int8 *)(*(_QWORD *)v53[0] + 1LL),
         0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v55);
  LODWORD(v41) = 0;
  if ( v8 < 0 )
  {
    v9 = 219LL;
    goto LABEL_47;
  }
  v48 = 0;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
  {
    v44 = *(_DWORD *)v3->Data4;
    v45 = *(_QWORD *)&v3->Data1;
    v59 = v62;
    v60 = 2LL;
    v61 = v45;
    v62[0] = 2 * v44;
    v62[1] = (_DWORD)v41;
    v63 = this;
    v64 = 16LL;
    v65 = (char *)this + 16;
    v66 = 8LL;
    v67 = (char *)this + 24;
    v68 = 8LL;
    v69 = (char *)this + 32;
    v70 = 8LL;
    v71 = (char *)this + 40;
    v72 = 8LL;
    v73 = (char *)this + 48;
    v74 = v43;
    v75 = (char *)this + 52;
    v76 = 1LL;
    v77 = (char *)this + 53;
    v78 = 1LL;
    v46 = *(unsigned __int8 **)v53[0];
    v51 = *(_BYTE *)(*(_QWORD *)v53[0] + 6LL);
    v79 = &v51;
    v80 = 1LL;
    LODWORD(v53[0]) = *v46;
    v81 = v53;
    v82 = v43;
    v83 = v46 + 1;
    v84 = 1LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E6D00, v42, v41, 0xFu, (EVENT_DATA_DESCRIPTOR *)pData);
    LODWORD(v41) = 0;
  }
  v8 = (int)v41;
LABEL_52:
  std::wstring::_Tidy_deallocate((__int64)v57);
  if ( v48 )
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
  return (unsigned int)v8;
}
