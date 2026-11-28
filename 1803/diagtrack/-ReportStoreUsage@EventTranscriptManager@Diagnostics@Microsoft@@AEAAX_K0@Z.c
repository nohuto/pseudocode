/*
 * XREFs of ?ReportStoreUsage@EventTranscriptManager@Diagnostics@Microsoft@@AEAAX_K0@Z @ 0x1801B2D04
 * Callers:
 *     ?TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B38E0 (-TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180037B84 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBK@Z @ 0x180039008 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEB_K@Z @ 0x180039240 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$bas.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBJ@Z @ 0x18003C388 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18004AF50 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004AF50.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 *     _lambda_b75d1484899a624208df852eaf3ff25a_::operator() @ 0x1801ABADC (_lambda_b75d1484899a624208df852eaf3ff25a_--operator().c)
 *     ?GetTranscriptPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801AF9B8 (-GetTranscriptPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEBA-AV-$basic_string@G.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x1801B3E48 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::ReportStoreUsage(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        __int64 a2,
        __int64 a3)
{
  ULONGLONG TickCount64; // rax
  ULONGLONG v5; // r15
  ULONGLONG v6; // rdx
  signed int LastError; // ebx
  __int64 v8; // rsi
  int v9; // eax
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rax
  __int64 v13; // rcx
  char *TranscriptPathExpanded; // rax
  const void **v15; // rax
  const WCHAR *v16; // rcx
  char **v17; // rax
  BOOL FileAttributes; // ebx
  char **v19; // rax
  BOOL v20; // ebx
  __int64 v21; // r8
  const char *v22; // r9
  int v23; // eax
  __int64 v24; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 v26; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+60h] [rbp-A8h] BYREF
  Microsoft::Diagnostics::EventTranscriptManager *v30; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+70h] [rbp-98h]
  __int64 v32; // [rsp+78h] [rbp-90h]
  __int128 v33; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 v34; // [rsp+98h] [rbp-70h]
  __int128 FileInformation; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v36; // [rsp+B0h] [rbp-58h]
  int v37; // [rsp+C0h] [rbp-48h]
  __int128 Src; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v39; // [rsp+D8h] [rbp-30h]
  int v40; // [rsp+E8h] [rbp-20h]
  char v41[40]; // [rsp+F0h] [rbp-18h] BYREF
  _BYTE v42[672]; // [rsp+118h] [rbp+10h] BYREF
  __int128 v43[4]; // [rsp+3B8h] [rbp+2B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+430h] [rbp+328h]

  v32 = -2LL;
  v28 = a2;
  v29 = a3;
  TickCount64 = GetTickCount64();
  v5 = TickCount64;
  v6 = *((_QWORD *)this + 155);
  if ( !v6 || TickCount64 > v6 && TickCount64 - v6 >= 0x1499700 )
  {
    LastError = 0;
    LODWORD(v24) = 0;
    v26 = 0LL;
    v8 = 0LL;
    v25 = 0LL;
    v27 = 0LL;
    v30 = this;
    LOBYTE(v31) = 1;
    v9 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 6) + 752LL))(*((_QWORD *)this + 197));
    if ( v9 == 100 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)this + 6) + 232LL))(*((_QWORD *)this + 197), 0LL);
      v11 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*((_QWORD *)this + 6) + 232LL))(*((_QWORD *)this + 197), 1LL);
      if ( v10 <= v11 )
        v12 = 0LL;
      else
        v12 = (v10 - v11) / 0x861C46800LL;
      v26 = v12;
      v27 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*((_QWORD *)this + 6) + 232LL))(*((_QWORD *)this + 197), 2LL);
      TranscriptPathExpanded = Microsoft::Diagnostics::EventTranscriptManager::GetTranscriptPathExpanded(v13, v41);
      v15 = std::wstring::append((const void **)TranscriptPathExpanded, L"\\EventTranscript.db", 0x13uLL);
      std::wstring::wstring((__int64)&v33, (__int64)v15);
      std::wstring::_Tidy_deallocate((__int64)v41);
      memset_0(&FileInformation, 0, 0x24uLL);
      v16 = (const WCHAR *)&v33;
      if ( v34 >= 8 )
        v16 = (const WCHAR *)v33;
      if ( GetFileAttributesExW(v16, GetFileExInfoStandard, &FileInformation) )
      {
        v8 = (unsigned int)(v37 + 16 * HIDWORD(v36));
        v25 = v8;
      }
      else
      {
        LastError = GetLastError();
        LODWORD(v24) = LastError;
      }
      if ( LastError >= 0 )
      {
        memset_0(&Src, 0, 0x24uLL);
        FileInformation = Src;
        v36 = v39;
        v37 = v40;
        v17 = std::operator+<unsigned short>((char **)&Src, &v33, L"-shm");
        if ( (unsigned __int64)v17[3] >= 8 )
          v17 = (char **)*v17;
        FileAttributes = GetFileAttributesExW((LPCWSTR)v17, GetFileExInfoStandard, &FileInformation);
        std::wstring::_Tidy_deallocate((__int64)&Src);
        if ( FileAttributes )
        {
          v8 += (unsigned int)(v37 + 16 * HIDWORD(v36));
          v25 = v8;
        }
        memset_0(&Src, 0, 0x24uLL);
        FileInformation = Src;
        v36 = v39;
        v37 = v40;
        v19 = std::operator+<unsigned short>((char **)&Src, &v33, L"-wal");
        if ( (unsigned __int64)v19[3] >= 8 )
          v19 = (char **)*v19;
        v20 = GetFileAttributesExW((LPCWSTR)v19, GetFileExInfoStandard, &FileInformation);
        std::wstring::_Tidy_deallocate((__int64)&Src);
        if ( v20 )
          v25 = (unsigned int)(v37 + 16 * HIDWORD(v36)) + v8;
      }
      std::wstring::_Tidy_deallocate((__int64)&v33);
    }
    else
    {
      LODWORD(v24) = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v9);
    }
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v42,
      (__int64)L"EventTranscriptDbUtilization_0",
      0x400000000000LL,
      0,
      0,
      0);
    *(_QWORD *)&v33 = L"HRESULT";
    *((_QWORD *)&v33 + 1) = 7LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v42, (__int64)v43, &v33, (__int64)&v24);
    *(_QWORD *)&v33 = L"DbUsageBytes";
    *((_QWORD *)&v33 + 1) = 12LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v42, v43, &v33, (__int64)&v28);
    *(_QWORD *)&v33 = L"DbFileSizeBytes";
    *((_QWORD *)&v33 + 1) = 15LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v42, v43, &v33, (__int64)&v25);
    *(_QWORD *)&v33 = L"MaxDbUsageBytes";
    *((_QWORD *)&v33 + 1) = 15LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v42, v43, &v33, (__int64)&v29);
    *(_QWORD *)&v33 = L"DbDurationHours";
    *((_QWORD *)&v33 + 1) = 15LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v42, v43, &v33, (__int64)&v26);
    *(_QWORD *)&v33 = L"MaxDbDurationHours";
    *((_QWORD *)&v33 + 1) = 18LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v42, v43, &v33, (__int64)this + 1200);
    *(_QWORD *)&v33 = L"EventCount";
    *((_QWORD *)&v33 + 1) = 10LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v42, v43, &v33, (__int64)&v27);
    v23 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v42,
            1,
            v21,
            v22);
    if ( v23 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2551LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v23);
    *((_QWORD *)this + 155) = v5;
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v42);
    LOBYTE(v31) = 0;
    lambda_b75d1484899a624208df852eaf3ff25a_::operator()(&v30);
  }
}
