/*
 * XREFs of ?ReportStoreUsage@EventTranscriptManager@Diagnostics@Microsoft@@AEAAX_K0@Z @ 0x18020E9B0
 * Callers:
 *     ?TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18020F5B4 (-TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     wil::details::ScopeExitFn__lambda_55b3a51ed8c4b93ee50e3c13b61896cc___::_ScopeExitFn__lambda_55b3a51ed8c4b93ee50e3c13b61896cc___ @ 0x1800267E8 (wil--details--ScopeExitFn__lambda_55b3a51ed8c4b93ee50e3c13b61896cc___--_ScopeExitFn__lambda_55b3.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800453F8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046CF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180046F84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004B200 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18005CAD4 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005CAD4.c)
 *     ?GetTranscriptPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18020AA68 (-GetTranscriptPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x18020FBC8 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::ReportStoreUsage(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        __int64 a2,
        __int64 a3)
{
  ULONGLONG TickCount64; // rax
  ULONGLONG v5; // rdx
  signed int LastError; // ebx
  __int64 v7; // rsi
  unsigned __int64 v8; // r14
  int v9; // eax
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rtt
  int v14; // eax
  __int64 v15; // rcx
  void **TranscriptPathExpanded; // rax
  const WCHAR *v17; // rcx
  void **v18; // rax
  BOOL FileAttributes; // ebx
  void **v20; // rax
  BOOL v21; // ebx
  _DWORD *v22; // rax
  __int64 v23; // r8
  const char *v24; // r9
  int v25; // eax
  signed int v26; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v28; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+68h] [rbp-98h] BYREF
  Microsoft::Diagnostics::EventTranscriptManager *v32; // [rsp+70h] [rbp-90h] BYREF
  char v33; // [rsp+78h] [rbp-88h]
  __int64 v34; // [rsp+80h] [rbp-80h]
  LPCWSTR lpFileName[3]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v36; // [rsp+A8h] [rbp-58h]
  __int128 FileInformation; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v38; // [rsp+C0h] [rbp-40h]
  int v39; // [rsp+D0h] [rbp-30h]
  __int128 Src; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v41; // [rsp+E8h] [rbp-18h]
  int v42; // [rsp+F8h] [rbp-8h]
  _BYTE v43[32]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v44[784]; // [rsp+120h] [rbp+20h] BYREF
  __m128i v45[4]; // [rsp+430h] [rbp+330h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4A8h] [rbp+3A8h]

  v34 = -2LL;
  v30 = a2;
  v31 = a3;
  TickCount64 = GetTickCount64();
  v5 = *((_QWORD *)this + 156);
  if ( v5 && (TickCount64 <= v5 || TickCount64 - v5 < 0x1499700) )
    return;
  *((_QWORD *)this + 156) = TickCount64;
  LastError = 0;
  v26 = 0;
  v28 = 0LL;
  v7 = 0LL;
  v27 = 0LL;
  v29 = 0LL;
  v32 = this;
  v33 = 1;
  v8 = 0LL;
  v9 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 752LL))(*((_QWORD *)this + 200));
  if ( v9 == 100 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)this + 7) + 232LL))(*((_QWORD *)this + 200), 0LL);
    goto LABEL_7;
  }
  LastError = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v9);
  v26 = LastError;
  if ( LastError >= 0 )
  {
LABEL_7:
    v11 = *((_QWORD *)this + 154);
    if ( v11 <= v8 )
    {
      v12 = 0LL;
    }
    else
    {
      v13 = v11 - v8;
      v12 = (v11 - v8) / 0x861C46800LL;
      v10 = v13 % 0x861C46800LL;
    }
    v28 = v12;
    v14 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(*((_QWORD *)this + 7) + 752LL))(
            *((_QWORD *)this + 199),
            v10);
    if ( v14 == 100 )
    {
      v29 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)this + 7) + 232LL))(*((_QWORD *)this + 199), 0LL);
      TranscriptPathExpanded = (void **)Microsoft::Diagnostics::EventTranscriptManager::GetTranscriptPathExpanded(
                                          v15,
                                          (__int64)v43);
      std::wstring::append(TranscriptPathExpanded, L"\\EventTranscript.db", 0x13uLL);
      std::wstring::wstring((__int64)lpFileName);
      std::wstring::_Tidy_deallocate((__int64)v43);
      memset_0(&FileInformation, 0, 0x24uLL);
      v17 = (const WCHAR *)lpFileName;
      if ( v36 >= 8 )
        v17 = lpFileName[0];
      if ( GetFileAttributesExW(v17, GetFileExInfoStandard, &FileInformation) )
      {
        v7 = (unsigned int)(v39 + 16 * HIDWORD(v38));
        v27 = v7;
      }
      else
      {
        LastError = GetLastError();
        v26 = LastError;
      }
      if ( LastError >= 0 )
      {
        memset_0(&Src, 0, 0x24uLL);
        FileInformation = Src;
        v38 = v41;
        v39 = v42;
        v18 = std::operator+<wchar_t>((void **)&Src, lpFileName, L"-shm");
        if ( (unsigned __int64)v18[3] >= 8 )
          v18 = (void **)*v18;
        FileAttributes = GetFileAttributesExW((LPCWSTR)v18, GetFileExInfoStandard, &FileInformation);
        std::wstring::_Tidy_deallocate((__int64)&Src);
        if ( FileAttributes )
        {
          v7 += (unsigned int)(v39 + 16 * HIDWORD(v38));
          v27 = v7;
        }
        memset_0(&Src, 0, 0x24uLL);
        FileInformation = Src;
        v38 = v41;
        v39 = v42;
        v20 = std::operator+<wchar_t>((void **)&Src, lpFileName, L"-wal");
        if ( (unsigned __int64)v20[3] >= 8 )
          v20 = (void **)*v20;
        v21 = GetFileAttributesExW((LPCWSTR)v20, GetFileExInfoStandard, &FileInformation);
        std::wstring::_Tidy_deallocate((__int64)&Src);
        if ( v21 )
          v27 = (unsigned int)(v39 + 16 * HIDWORD(v38)) + v7;
      }
      std::wstring::_Tidy_deallocate((__int64)lpFileName);
    }
    else
    {
      v26 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v14);
    }
  }
  lpFileName[0] = (LPCWSTR)L"EventTranscriptDbUtilization_0";
  lpFileName[1] = (LPCWSTR)30;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (__int64)v44,
    (__int128 *)lpFileName,
    0x1000000LL,
    0x400000000000LL,
    0,
    0,
    0);
  lpFileName[0] = (LPCWSTR)L"HRESULT";
  lpFileName[1] = (LPCWSTR)7;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(
    (__int64)v44,
    (__int64)v45,
    (__m128i *)lpFileName,
    (__int64)&v26);
  lpFileName[0] = (LPCWSTR)L"DbUsageBytes";
  lpFileName[1] = (LPCWSTR)12;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    (int)v44,
    v45,
    (__m128i *)lpFileName,
    (__int64)&v30);
  lpFileName[0] = (LPCWSTR)L"DbFileSizeBytes";
  lpFileName[1] = (LPCWSTR)15;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    (int)v44,
    v45,
    (__m128i *)lpFileName,
    (__int64)&v27);
  lpFileName[0] = (LPCWSTR)L"MaxDbUsageBytes";
  lpFileName[1] = (LPCWSTR)15;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    (int)v44,
    v45,
    (__m128i *)lpFileName,
    (__int64)&v31);
  lpFileName[0] = (LPCWSTR)L"DbDurationHours";
  lpFileName[1] = (LPCWSTR)15;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    (int)v44,
    v45,
    (__m128i *)lpFileName,
    (__int64)&v28);
  lpFileName[0] = (LPCWSTR)L"MaxDbDurationHours";
  lpFileName[1] = (LPCWSTR)18;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (int)v44,
    v45,
    (__m128i *)lpFileName,
    (__int64)this + 1208);
  lpFileName[0] = (LPCWSTR)L"EventCount";
  lpFileName[1] = (LPCWSTR)10;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    (int)v44,
    v45,
    (__m128i *)lpFileName,
    (__int64)&v29);
  *(_OWORD *)lpFileName = 0LL;
  v22 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                    (unsigned __int64)&v26,
                    (unsigned __int8 **)lpFileName);
  v25 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
          (Microsoft::Diagnostics::AsimovSyntheticEvent *)v44,
          *v22,
          v23,
          v24);
  if ( v25 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2704LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v25);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v44);
  wil::details::ScopeExitFn__lambda_55b3a51ed8c4b93ee50e3c13b61896cc___::_ScopeExitFn__lambda_55b3a51ed8c4b93ee50e3c13b61896cc___((__int64)&v32);
}
