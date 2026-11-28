/*
 * XREFs of ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N33AEAJ@Z @ 0x1800C1810
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x18014601C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123@@Z @ 0x180147E60 (-ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036F0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     IsWerReportCreatePresent @ 0x18000CFA0 (IsWerReportCreatePresent.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x180025A88 (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046CF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004B200 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180054D5C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18005C938 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x18005F6E0 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ??$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z @ 0x1800647A0 (--$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800C0738 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??0WithFileIoPriority@Diagnostics@Microsoft@@QEAA@W4_IO_PRIORITY_HINT@@@Z @ 0x1800C080C (--0WithFileIoPriority@Diagnostics@Microsoft@@QEAA@W4_IO_PRIORITY_HINT@@@Z.c)
 *     ??1WithFileIoPriority@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C08CC (--1WithFileIoPriority@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBU_GUID@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@AEAJ@Z @ 0x1800C0D08 (-CreateReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800C0FE8 (-DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_vi.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::WERLoggerBase::SendReport(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        unsigned __int16 a4,
        __int64 a5,
        char a6,
        char a7,
        char a8,
        __int64 a9)
{
  unsigned int *v13; // rsi
  enum _IO_PRIORITY_HINT v14; // edx
  __int64 result; // rax
  _WORD *v16; // rax
  void **v17; // rax
  Microsoft::Diagnostics::WERLoggerBase *v18; // rax
  Microsoft::Diagnostics::WERLoggerBase *v19; // rcx
  __int64 v20; // rax
  unsigned int v21; // ebx
  _QWORD *v22; // rcx
  __int64 v23; // rax
  __int64 (__fastcall ***v24)(); // rdx
  void **v25; // rdx
  const GUID *v26; // r8
  const GUID *v27; // r9
  DWORD v28; // ebx
  _DWORD *v29; // rax
  __int64 v30; // r8
  const char *v31; // r9
  int v32; // eax
  __int64 v33; // rdx
  const GUID *v34; // r8
  const GUID *v35; // r9
  const char *v36; // r9
  int v37[4]; // [rsp+40h] [rbp-4D8h] BYREF
  _BYTE v38[8]; // [rsp+50h] [rbp-4C8h] BYREF
  HREPORT hReportHandle; // [rsp+58h] [rbp-4C0h] BYREF
  enum _WER_SUBMIT_RESULT pSubmitResult; // [rsp+60h] [rbp-4B8h] BYREF
  __int64 v41; // [rsp+68h] [rbp-4B0h]
  __m128i v42; // [rsp+70h] [rbp-4A8h] BYREF
  void *Src[3]; // [rsp+90h] [rbp-488h] BYREF
  unsigned __int64 v44; // [rsp+A8h] [rbp-470h]
  __int64 (__fastcall **pData)(); // [rsp+B0h] [rbp-468h] BYREF
  __int128 v46; // [rsp+B8h] [rbp-460h]
  HREPORT *v47; // [rsp+C8h] [rbp-450h]
  __int64 (__fastcall ***p_pData)(); // [rsp+E8h] [rbp-430h]
  _BYTE v49[784]; // [rsp+F0h] [rbp-428h] BYREF
  __m128i v50[4]; // [rsp+400h] [rbp-118h] BYREF
  _BYTE v51[32]; // [rsp+440h] [rbp-D8h] BYREF
  __int64 v52; // [rsp+460h] [rbp-B8h]
  __int64 v53; // [rsp+468h] [rbp-B0h]
  _QWORD *v54; // [rsp+470h] [rbp-A8h]
  __int64 v55; // [rsp+478h] [rbp-A0h]
  int *v56; // [rsp+480h] [rbp-98h]
  __int64 v57; // [rsp+488h] [rbp-90h]
  unsigned int *v58; // [rsp+490h] [rbp-88h]
  __int64 v59; // [rsp+498h] [rbp-80h]
  char *v60; // [rsp+4A0h] [rbp-78h]
  __int64 v61; // [rsp+4A8h] [rbp-70h]
  int v62[4]; // [rsp+4B0h] [rbp-68h] BYREF
  HREPORT *p_hReportHandle; // [rsp+4C0h] [rbp-58h]
  _WORD v64[3]; // [rsp+4DAh] [rbp-3Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+518h] [rbp+0h]

  v41 = -2LL;
  v13 = (unsigned int *)a9;
  if ( !IsWerReportCreatePresent() )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
      (const char *)0x80004001LL);
    return 2147500033LL;
  }
  Microsoft::Diagnostics::WithFileIoPriority::WithFileIoPriority((Microsoft::Diagnostics::WithFileIoPriority *)v38, v14);
  hReportHandle = 0LL;
  v16 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v64, a4);
  try
  {
    std::wstring::wstring((__int64)Src, v16, v64);
    v17 = Src;
    if ( v44 >= 8 )
      v17 = (void **)Src[0];
    *(_QWORD *)v37 = v17;
    *(void **)&v37[2] = Src[2];
    v42 = *(__m128i *)v37;
    v18 = (Microsoft::Diagnostics::WERLoggerBase *)Microsoft::Diagnostics::Utils::String::StringFromGuidW(
                                                     &pData,
                                                     a2,
                                                     1u);
    v19 = v18;
    if ( *((_QWORD *)v18 + 3) >= 8uLL )
      v19 = *(Microsoft::Diagnostics::WERLoggerBase **)v18;
    v20 = *((_QWORD *)v18 + 2);
    *(_QWORD *)v37 = v19;
    *(_QWORD *)&v37[2] = v20;
    *(_OWORD *)v62 = *(_OWORD *)&Microsoft::Diagnostics::WERLoggerBase::k_diagTrackGenericName;
    v21 = Microsoft::Diagnostics::WERLoggerBase::CreateReport(
            v19,
            (__m128i *)v62,
            (__m128i *)v37,
            &v42,
            a3,
            &hReportHandle,
            v13);
    std::wstring::_Tidy_deallocate((__int64)&pData);
    std::wstring::_Tidy_deallocate((__int64)Src);
    if ( (v21 & 0x80000000) == 0 )
    {
      *(_QWORD *)v62 = a1;
      *(_QWORD *)&v62[2] = v13;
      p_hReportHandle = &hReportHandle;
      pData = off_18026B0D8;
      v46 = *(_OWORD *)v62;
      v47 = &hReportHandle;
      p_pData = &pData;
      memset_0(v51, 0, 0x48uLL);
      v51[0] = 0;
      LOBYTE(v56) = 0;
      *(_QWORD *)v37 = L"*";
      *(_QWORD *)&v37[2] = 1LL;
      *(_OWORD *)v62 = *(_OWORD *)v37;
      v22 = a1;
      if ( a1[3] >= 8uLL )
        v22 = (_QWORD *)*a1;
      v23 = a1[2];
      *(_QWORD *)v37 = v22;
      *(_QWORD *)&v37[2] = v23;
      v42 = *(__m128i *)v37;
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileRecursivelyInPattern(
        &v42,
        v62,
        (__int64)&pData,
        (__int64)v51);
      if ( p_pData )
      {
        v24 = &pData;
        LOBYTE(v24) = p_pData != &pData;
        ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*p_pData)[4])(p_pData, v24);
      }
      v21 = *v13;
      if ( (*v13 & 0x80000000) == 0 )
      {
        if ( *(_QWORD *)(a5 + 8) )
        {
          std::wstring::wstring(v42.m128i_i8, L"\\DiagTrackOutput.cab");
          *(_OWORD *)v62 = *(_OWORD *)a5;
          Microsoft::Diagnostics::operator+(Src, (const void **)v62, (unsigned __int64 *)&v42);
          std::wstring::_Tidy_deallocate((__int64)&v42);
          v25 = Src;
          if ( v44 >= 8 )
            v25 = (void **)Src[0];
          WerpSetAuxiliaryArchivePath(hReportHandle, v25);
          std::wstring::_Tidy_deallocate((__int64)Src);
        }
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 4uLL) )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AEC90, v26, v27, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
        v28 = a6 != 0 ? 313348 : 264196;
        if ( a7 )
          v28 |= 0x20000000u;
        WerpSetReportOption(hReportHandle, 1000LL, a8 != 0);
        *v13 = WerReportSubmit(hReportHandle, (WER_CONSENT)((a7 != 0) + 1), v28, &pSubmitResult);
        *(_QWORD *)v37 = L"WerReportSubmit_0";
        *(_QWORD *)&v37[2] = 17LL;
        *(_OWORD *)v62 = *(_OWORD *)v37;
        Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v49,
          (__int128 *)v62,
          0x1000000LL,
          0x800000000000LL,
          0,
          0);
        *(_QWORD *)v37 = L"ScenarioId";
        *(_QWORD *)&v37[2] = 10LL;
        *(_OWORD *)v62 = *(_OWORD *)v37;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v49, (__int64)v50, (__m128i *)v62, a2);
        *(_QWORD *)v37 = L"ScenarioInstanceId";
        *(_QWORD *)&v37[2] = 18LL;
        *(_OWORD *)v62 = *(_OWORD *)v37;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
          (__int64)v49,
          (__int64)v50,
          (__m128i *)v62,
          (__int64)a3);
        v37[0] = pSubmitResult;
        v42.m128i_i64[0] = (__int64)L"ReportResult";
        v42.m128i_i64[1] = 12LL;
        *(__m128i *)v62 = v42;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (int)v49,
          v50,
          (__m128i *)v62,
          (__int64)v37);
        v42.m128i_i64[0] = (__int64)L"HRESULT";
        v42.m128i_i64[1] = 7LL;
        *(__m128i *)v62 = v42;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(
          (__int64)v49,
          (__int64)v50,
          (__m128i *)v62,
          (__int64)v13);
        *(_OWORD *)v62 = 0LL;
        v29 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                          (unsigned __int64)v37,
                          (unsigned __int8 **)v62);
        v32 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v49,
                *v29,
                v30,
                v31);
        if ( v32 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            121LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
            (const char *)(unsigned int)v32);
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 4uLL) )
        {
          v52 = a2;
          v53 = 16LL;
          v54 = a3;
          v55 = 16LL;
          v37[0] = pSubmitResult;
          v56 = v37;
          v57 = v33;
          v58 = v13;
          v59 = v33;
          v60 = &a7;
          v61 = 1LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AEC29, v34, v35, 7u, (EVENT_DATA_DESCRIPTOR *)v51);
        }
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v49);
        v21 = *v13;
        if ( (*v13 & 0x80000000) == 0 )
        {
          if ( pSubmitResult == WerReportFailed )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x87,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
              (const char *)0x80004005LL);
            if ( hReportHandle )
              WerReportCloseHandle(hReportHandle);
            Microsoft::Diagnostics::WithFileIoPriority::~WithFileIoPriority((Microsoft::Diagnostics::WithFileIoPriority *)v38);
            return 2147500037LL;
          }
          else
          {
            if ( hReportHandle )
              WerReportCloseHandle(hReportHandle);
            Microsoft::Diagnostics::WithFileIoPriority::~WithFileIoPriority((Microsoft::Diagnostics::WithFileIoPriority *)v38);
            return 0LL;
          }
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x86,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
          (const char *)v21);
        if ( hReportHandle )
          WerReportCloseHandle(hReportHandle);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x40,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
          (const char *)v21);
        if ( hReportHandle )
          WerReportCloseHandle(hReportHandle);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)v21);
      if ( hReportHandle )
        WerReportCloseHandle(hReportHandle);
    }
    Microsoft::Diagnostics::WithFileIoPriority::~WithFileIoPriority((Microsoft::Diagnostics::WithFileIoPriority *)v38);
    result = v21;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x8B,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
                           v36);
  }
  return result;
}
