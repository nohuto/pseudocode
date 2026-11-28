/*
 * XREFs of ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N33AEAJ@Z @ 0x1800A3880
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18010B444 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV-$basic_string@GU-$char_trai.c)
 *     ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@QEAAJJJ_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010D2BC (-ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@QEAAJJJ_NAEBV-$basic_string@G.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     IsWerReportCreatePresent @ 0x18000C738 (IsWerReportCreatePresent.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBK@Z @ 0x180039008 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBJ@Z @ 0x18003C388 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x1800439FC (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18004AF50 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004AF50.c)
 *     ??$?0PEBGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z @ 0x18005FE00 (--$-0PEBGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG0AEBV-$allocato.c)
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z @ 0x180083F00 (--$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBU_GUID@@@Z @ 0x1800A2BD4 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEB.c)
 *     ??0WithFileIoPriority@Diagnostics@Microsoft@@QEAA@W4_IO_PRIORITY_HINT@@@Z @ 0x1800A2C88 (--0WithFileIoPriority@Diagnostics@Microsoft@@QEAA@W4_IO_PRIORITY_HINT@@@Z.c)
 *     ??1WithFileIoPriority@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800A2D38 (--1WithFileIoPriority@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00AEBU_GUID@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@AEAJ@Z @ 0x1800A30CC (-CreateReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@@Z @ 0x1800A32BC (-DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x18015D690 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::WERLoggerBase::SendReport(
        const unsigned __int16 *a1,
        __int64 a2,
        _QWORD *a3,
        unsigned __int16 a4,
        _QWORD *a5,
        char a6,
        char a7,
        char a8,
        unsigned int *a9)
{
  unsigned int *v13; // rdi
  enum _IO_PRIORITY_HINT v14; // edx
  const char *v15; // r9
  __int64 result; // rax
  _WORD *v17; // rax
  const WCHAR *v18; // rax
  unsigned int v19; // ebx
  const GUID *v20; // r8
  const GUID *v21; // r9
  __int128 *p_Src; // rdx
  DWORD v23; // ebx
  __int64 v24; // r8
  const char *v25; // r9
  int v26; // eax
  const GUID *v27; // r8
  const GUID *v28; // r9
  int cData; // [rsp+20h] [rbp-408h]
  int pData; // [rsp+28h] [rbp-400h]
  int v31; // [rsp+30h] [rbp-3F8h]
  char v32[8]; // [rsp+40h] [rbp-3E8h] BYREF
  HREPORT hReportHandle; // [rsp+48h] [rbp-3E0h] BYREF
  enum _WER_SUBMIT_RESULT pSubmitResult; // [rsp+50h] [rbp-3D8h] BYREF
  __int64 v35; // [rsp+58h] [rbp-3D0h]
  __int128 v36[2]; // [rsp+60h] [rbp-3C8h] BYREF
  _BYTE v37[381]; // [rsp+80h] [rbp-3A8h] BYREF
  char v38; // [rsp+1FDh] [rbp-22Bh]
  __int128 v39[4]; // [rsp+320h] [rbp-108h] BYREF
  __int128 Src; // [rsp+360h] [rbp-C8h] BYREF
  HREPORT *p_hReportHandle; // [rsp+370h] [rbp-B8h]
  unsigned __int64 v42; // [rsp+378h] [rbp-B0h]
  __int64 (__fastcall **v43)(); // [rsp+380h] [rbp-A8h] BYREF
  __int128 v44; // [rsp+388h] [rbp-A0h]
  HREPORT *v45; // [rsp+398h] [rbp-90h]
  __int64 v46; // [rsp+3A0h] [rbp-88h]
  _DWORD v47[2]; // [rsp+3A8h] [rbp-80h] BYREF
  _QWORD *v48; // [rsp+3B0h] [rbp-78h]
  __int64 v49; // [rsp+3B8h] [rbp-70h]
  __int128 *v50; // [rsp+3C0h] [rbp-68h]
  int v51; // [rsp+3C8h] [rbp-60h]
  int v52; // [rsp+3CCh] [rbp-5Ch]
  unsigned int *v53; // [rsp+3D0h] [rbp-58h]
  int v54; // [rsp+3D8h] [rbp-50h]
  int v55; // [rsp+3DCh] [rbp-4Ch]
  char *v56; // [rsp+3E0h] [rbp-48h]
  int v57; // [rsp+3E8h] [rbp-40h]
  int v58; // [rsp+3ECh] [rbp-3Ch]
  wil::details::in1diag3 *retaddr; // [rsp+428h] [rbp+0h]

  v35 = -2LL;
  v13 = a9;
  try
  {
    if ( !IsWerReportCreatePresent() )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x27,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)0x80004001LL);
      return 2147500033LL;
    }
    Microsoft::Diagnostics::WithFileIoPriority::WithFileIoPriority(
      (Microsoft::Diagnostics::WithFileIoPriority *)v32,
      v14);
    hReportHandle = 0LL;
    v17 = std::_UIntegral_to_buff<unsigned short,unsigned int>((_WORD *)v47 + 1, a4);
    std::wstring::wstring((__int64)&Src, v17, (_BYTE *)v47 + 2);
    v18 = (const WCHAR *)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v36, a2, 1u);
    v19 = Microsoft::Diagnostics::WERLoggerBase::CreateReport(
            (Microsoft::Diagnostics::WERLoggerBase *)&hReportHandle,
            (const WCHAR *)Microsoft::Diagnostics::WERLoggerBase::k_diagTrackGenericName,
            v18,
            (const WCHAR *)&Src,
            a3,
            &hReportHandle,
            v13);
    std::wstring::_Tidy_deallocate((__int64)v36);
    std::wstring::_Tidy_deallocate((__int64)&Src);
    if ( (v19 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x31,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)v19);
      if ( hReportHandle )
        WerReportCloseHandle(hReportHandle);
LABEL_31:
      Microsoft::Diagnostics::WithFileIoPriority::~WithFileIoPriority((Microsoft::Diagnostics::WithFileIoPriority *)v32);
      return v19;
    }
    std::wstring::wstring((char *)v36, L"*");
    *(_QWORD *)&Src = a1;
    *((_QWORD *)&Src + 1) = v13;
    p_hReportHandle = &hReportHandle;
    v43 = off_1801FBDE0;
    v44 = Src;
    v45 = &hReportHandle;
    v49 = (__int64)&v43;
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileRecursivelyInPattern(a1, (__int64)v36, (__int64)&v43);
    std::wstring::_Tidy_deallocate((__int64)v36);
    v19 = *v13;
    if ( (*v13 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x42,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)v19);
      if ( hReportHandle )
        WerReportCloseHandle(hReportHandle);
      goto LABEL_31;
    }
    if ( a5[2] )
    {
      std::operator+<unsigned short>((char **)&Src, a5, L"\\DiagTrackOutput.cab");
      p_Src = &Src;
      if ( v42 >= 8 )
        p_Src = (__int128 *)Src;
      WerpSetAuxiliaryArchivePath(hReportHandle, p_Src);
      std::wstring::_Tidy_deallocate((__int64)&Src);
    }
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 4) != 0 && (qword_1802D0108 & 4) == qword_1802D0108 )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022DF63, v20, v21, 2u, (EVENT_DATA_DESCRIPTOR *)&Src);
    v23 = a6 != 0 ? 313348 : 264196;
    if ( a7 )
      v23 |= 0x20000000u;
    WerpSetReportOption(hReportHandle, 1000LL, a8 != 0);
    *v13 = WerReportSubmit(hReportHandle, (WER_CONSENT)((a7 != 0) + 1), v23, &pSubmitResult);
    LOBYTE(v31) = 1;
    LOBYTE(pData) = 0;
    LOBYTE(cData) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      v37,
      L"WerReportSubmit_0",
      0x800000000000LL,
      0LL,
      cData,
      pData,
      v31);
    v38 |= 0x10u;
    *(_QWORD *)&v36[0] = L"ScenarioId";
    *((_QWORD *)&v36[0] + 1) = 10LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v37, (__int64)v39, v36, a2);
    *(_QWORD *)&v36[0] = L"ScenarioInstanceId";
    *((_QWORD *)&v36[0] + 1) = 18LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v37, (__int64)v39, v36, (__int64)a3);
    LODWORD(v36[0]) = pSubmitResult;
    *(_QWORD *)&Src = L"ReportResult";
    *((_QWORD *)&Src + 1) = 12LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v37, v39, &Src, (__int64)v36);
    *(_QWORD *)&Src = L"HRESULT";
    *((_QWORD *)&Src + 1) = 7LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v37, (__int64)v39, &Src, (__int64)v13);
    v26 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v37,
            1,
            v24,
            v25);
    if ( v26 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        122LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)(unsigned int)v26);
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 4) != 0 && (qword_1802D0108 & 4) == qword_1802D0108 )
    {
      v46 = a2;
      v47[0] = 16;
      v47[1] = 0;
      v48 = a3;
      v49 = 16LL;
      LODWORD(v36[0]) = pSubmitResult;
      v50 = v36;
      v51 = 4;
      v52 = 0;
      v53 = v13;
      v54 = 4;
      v55 = 0;
      v56 = &a7;
      v57 = 1;
      v58 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022DEFC, v27, v28, 7u, (EVENT_DATA_DESCRIPTOR *)&v43);
    }
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v37);
    v19 = *v13;
    if ( (*v13 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x87,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)v19);
      if ( hReportHandle )
        WerReportCloseHandle(hReportHandle);
      goto LABEL_31;
    }
    if ( pSubmitResult == WerReportFailed )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x88,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)0x80004005LL);
      if ( hReportHandle )
        WerReportCloseHandle(hReportHandle);
      Microsoft::Diagnostics::WithFileIoPriority::~WithFileIoPriority((Microsoft::Diagnostics::WithFileIoPriority *)v32);
      result = 2147500037LL;
    }
    else
    {
      if ( hReportHandle )
        WerReportCloseHandle(hReportHandle);
      Microsoft::Diagnostics::WithFileIoPriority::~WithFileIoPriority((Microsoft::Diagnostics::WithFileIoPriority *)v32);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x8C,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
                           v15);
  }
  return result;
}
