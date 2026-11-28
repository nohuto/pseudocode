/*
 * XREFs of ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z @ 0x18023C174
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1801463C8 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123@@Z @ 0x180148604 (-ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     IsWerReportCreatePresent @ 0x18001244C (IsWerReportCreatePresent.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180036A0C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180037BD0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18003CAF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180040BE4 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180045570 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18004D708 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z @ 0x18005573C (--$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800AE7B4 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x1801AEF9C (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     ??0WithFileIoPriority@Diagnostics@Microsoft@@QEAA@W4_IO_PRIORITY_HINT@@@Z @ 0x18023B2A0 (--0WithFileIoPriority@Diagnostics@Microsoft@@QEAA@W4_IO_PRIORITY_HINT@@@Z.c)
 *     ??1WithFileIoPriority@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023B340 (--1WithFileIoPriority@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBU_GUID@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@AEAJ@Z @ 0x18023B718 (-CreateReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18023B960 (-DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_vi.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::WERLoggerBase::SendReport(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        unsigned __int16 a4,
        char a5,
        char a6,
        char a7,
        __int64 a8)
{
  unsigned int *v12; // rdi
  enum _IO_PRIORITY_HINT v13; // edx
  __int64 result; // rax
  _WORD *v15; // rax
  _QWORD *v16; // rax
  Microsoft::Diagnostics::WERLoggerBase *v17; // rax
  Microsoft::Diagnostics::WERLoggerBase *v18; // rcx
  __int64 v19; // rax
  unsigned int v20; // ebx
  _QWORD *v21; // rcx
  __int64 v22; // rax
  __int64 (__fastcall ***v23)(); // rdx
  const GUID *v24; // r8
  const GUID *v25; // r9
  DWORD v26; // ebx
  _DWORD *v27; // rax
  int v28; // eax
  const GUID *v29; // r8
  const GUID *v30; // r9
  const char *v31; // r9
  int v32[4]; // [rsp+40h] [rbp-588h] BYREF
  _BYTE v33[8]; // [rsp+50h] [rbp-578h] BYREF
  HREPORT hReportHandle; // [rsp+58h] [rbp-570h] BYREF
  enum _WER_SUBMIT_RESULT pSubmitResult[4]; // [rsp+60h] [rbp-568h] BYREF
  int v36[4]; // [rsp+70h] [rbp-558h] BYREF
  __int64 v37; // [rsp+80h] [rbp-548h]
  _QWORD v38[5]; // [rsp+88h] [rbp-540h] BYREF
  __int64 (__fastcall **pData)(); // [rsp+B0h] [rbp-518h] BYREF
  __int128 v40; // [rsp+B8h] [rbp-510h]
  HREPORT *v41; // [rsp+C8h] [rbp-500h]
  __int64 (__fastcall ***p_pData)(); // [rsp+E8h] [rbp-4E0h]
  int v43[246]; // [rsp+F0h] [rbp-4D8h] BYREF
  __m128i v44[3]; // [rsp+4C8h] [rbp-100h] BYREF
  _BYTE v45[32]; // [rsp+500h] [rbp-C8h] BYREF
  __int64 v46; // [rsp+520h] [rbp-A8h]
  int v47; // [rsp+528h] [rbp-A0h]
  int v48; // [rsp+52Ch] [rbp-9Ch]
  _QWORD *v49; // [rsp+530h] [rbp-98h]
  int v50; // [rsp+538h] [rbp-90h]
  int v51; // [rsp+53Ch] [rbp-8Ch]
  int *v52; // [rsp+540h] [rbp-88h]
  int v53; // [rsp+548h] [rbp-80h]
  int v54; // [rsp+54Ch] [rbp-7Ch]
  unsigned int *v55; // [rsp+550h] [rbp-78h]
  int v56; // [rsp+558h] [rbp-70h]
  int v57; // [rsp+55Ch] [rbp-6Ch]
  char *v58; // [rsp+560h] [rbp-68h]
  int v59; // [rsp+568h] [rbp-60h]
  int v60; // [rsp+56Ch] [rbp-5Ch]
  int v61[4]; // [rsp+570h] [rbp-58h] BYREF
  HREPORT *p_hReportHandle; // [rsp+580h] [rbp-48h]
  _WORD v63[3]; // [rsp+59Ah] [rbp-2Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5C8h] [rbp+0h]

  v37 = -2LL;
  v12 = (unsigned int *)a8;
  if ( !IsWerReportCreatePresent() )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x23,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
      (const char *)0x80004001LL);
    return 2147500033LL;
  }
  Microsoft::Diagnostics::WithFileIoPriority::WithFileIoPriority((Microsoft::Diagnostics::WithFileIoPriority *)v33, v13);
  hReportHandle = 0LL;
  v15 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v63, a4);
  try
  {
    std::wstring::wstring((__int64)v38, v15, v63);
    v16 = v38;
    if ( v38[3] >= 8uLL )
      v16 = (_QWORD *)v38[0];
    *(_QWORD *)v32 = v16;
    *(_QWORD *)&v32[2] = v38[2];
    *(_OWORD *)v36 = *(_OWORD *)v32;
    v17 = (Microsoft::Diagnostics::WERLoggerBase *)Microsoft::Diagnostics::Utils::String::StringFromGuidW(
                                                     &pData,
                                                     a2,
                                                     1u);
    v18 = v17;
    if ( *((_QWORD *)v17 + 3) >= 8uLL )
      v18 = *(Microsoft::Diagnostics::WERLoggerBase **)v17;
    v19 = *((_QWORD *)v17 + 2);
    *(_QWORD *)v32 = v18;
    *(_QWORD *)&v32[2] = v19;
    *(_OWORD *)v61 = *(_OWORD *)&Microsoft::Diagnostics::WERLoggerBase::k_diagTrackGenericName;
    v20 = Microsoft::Diagnostics::WERLoggerBase::CreateReport(
            v18,
            (const void **)v61,
            (const void **)v32,
            (__int64)v36,
            a3,
            &hReportHandle,
            v12);
    std::wstring::_Tidy_deallocate((__int64)&pData);
    std::wstring::_Tidy_deallocate((__int64)v38);
    if ( (v20 & 0x80000000) == 0 )
    {
      *(_QWORD *)v61 = a1;
      *(_QWORD *)&v61[2] = v12;
      p_hReportHandle = &hReportHandle;
      pData = off_180299178;
      v40 = *(_OWORD *)v61;
      v41 = &hReportHandle;
      p_pData = &pData;
      memset_0(v45, 0, 0x48uLL);
      *(_QWORD *)v32 = L"*";
      *(_QWORD *)&v32[2] = 1LL;
      *(_OWORD *)v61 = *(_OWORD *)v32;
      v21 = a1;
      if ( a1[3] >= 8uLL )
        v21 = (_QWORD *)*a1;
      v22 = a1[2];
      *(_QWORD *)v32 = v21;
      *(_QWORD *)&v32[2] = v22;
      *(_OWORD *)v36 = *(_OWORD *)v32;
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileRecursivelyInPattern(
        (__int128 *)v36,
        (__int128 *)v61,
        (__int64)&pData,
        (__int64)v45);
      if ( p_pData )
      {
        v23 = &pData;
        LOBYTE(v23) = p_pData != &pData;
        ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*p_pData)[4])(p_pData, v23);
      }
      v20 = *v12;
      if ( (*v12 & 0x80000000) == 0 )
      {
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 4uLL) )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E469E, v24, v25, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
        v26 = a5 != 0 ? 313348 : 264196;
        if ( a6 )
          v26 |= 0x20000000u;
        WerpSetReportOption(hReportHandle, 1000LL, a7 != 0);
        *v12 = WerReportSubmit(hReportHandle, (WER_CONSENT)((a6 != 0) + 1), v26, pSubmitResult);
        *(_QWORD *)v32 = L"WerReportSubmit_0";
        *(_QWORD *)&v32[2] = 17LL;
        *(_OWORD *)v61 = *(_OWORD *)v32;
        Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v43,
          (__int128 *)v61,
          0x1000000LL,
          0x800000000000LL,
          0,
          0);
        *(_QWORD *)v32 = L"ScenarioId";
        *(_QWORD *)&v32[2] = 10LL;
        *(_OWORD *)v61 = *(_OWORD *)v32;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v43, (__int64)v44, (__m128i *)v61, a2);
        *(_QWORD *)v32 = L"ScenarioInstanceId";
        *(_QWORD *)&v32[2] = 18LL;
        *(_OWORD *)v61 = *(_OWORD *)v32;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
          (__int64)v43,
          (__int64)v44,
          (__m128i *)v61,
          (__int64)a3);
        v32[0] = pSubmitResult[0];
        *(_QWORD *)v36 = L"ReportResult";
        *(_QWORD *)&v36[2] = 12LL;
        *(_OWORD *)v61 = *(_OWORD *)v36;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (int)v43,
          v44,
          (__m128i *)v61,
          (__int64)v32);
        *(_QWORD *)v36 = L"HRESULT";
        *(_QWORD *)&v36[2] = 7LL;
        *(_OWORD *)v61 = *(_OWORD *)v36;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(
          (__int64)v43,
          (__int64)v44,
          (__m128i *)v61,
          (__int64)v12);
        *(_OWORD *)v61 = 0LL;
        v27 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                v32,
                (__int64)v61);
        v28 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v43,
                *v27);
        if ( v28 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            112LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
            (const char *)(unsigned int)v28);
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 4uLL) )
        {
          v46 = a2;
          v47 = 16;
          v48 = 0;
          v49 = a3;
          v50 = 16;
          v51 = 0;
          v32[0] = pSubmitResult[0];
          v52 = v32;
          v53 = 4;
          v54 = 0;
          v55 = v12;
          v56 = 4;
          v57 = 0;
          v58 = &a6;
          v59 = 1;
          v60 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E46C5, v29, v30, 7u, (EVENT_DATA_DESCRIPTOR *)v45);
        }
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v43);
        v20 = *v12;
        if ( (*v12 & 0x80000000) == 0 )
        {
          if ( pSubmitResult[0] == WerReportFailed )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x7E,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
              (const char *)0x80004005LL);
            if ( hReportHandle )
              WerReportCloseHandle(hReportHandle);
            Microsoft::Diagnostics::WithFileIoPriority::~WithFileIoPriority((Microsoft::Diagnostics::WithFileIoPriority *)v33);
            return 2147500037LL;
          }
          else
          {
            if ( hReportHandle )
              WerReportCloseHandle(hReportHandle);
            Microsoft::Diagnostics::WithFileIoPriority::~WithFileIoPriority((Microsoft::Diagnostics::WithFileIoPriority *)v33);
            return 0LL;
          }
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
          (const char *)v20);
        if ( hReportHandle )
          WerReportCloseHandle(hReportHandle);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
          (const char *)v20);
        if ( hReportHandle )
          WerReportCloseHandle(hReportHandle);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)v20);
      if ( hReportHandle )
        WerReportCloseHandle(hReportHandle);
    }
    Microsoft::Diagnostics::WithFileIoPriority::~WithFileIoPriority((Microsoft::Diagnostics::WithFileIoPriority *)v33);
    result = v20;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x82,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
                           v31);
  }
  return result;
}
