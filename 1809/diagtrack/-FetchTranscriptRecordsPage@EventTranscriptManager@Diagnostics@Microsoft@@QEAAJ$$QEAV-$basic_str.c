/*
 * XREFs of ?FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@$$CBJ$0?0@gsl@@_NJJJAEAV?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180209D48
 * Callers:
 *     ?FetchTranscriptRecordsPage2@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAHKHHHHPEAPEAUtagUTC_TRANSCRIPT_RECORD_V2@@PEAK@Z @ 0x1800E1E20 (-FetchTranscriptRecordsPage2@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAHKHHHHPEAPEAUtagU.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     wil::details::ScopeExitFn__lambda_e16aaf71edb8eabf4abbd298f143a83d___::_ScopeExitFn__lambda_e16aaf71edb8eabf4abbd298f143a83d___ @ 0x1800269C8 (wil--details--ScopeExitFn__lambda_e16aaf71edb8eabf4abbd298f143a83d___--_ScopeExitFn__lambda_e16a.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800530A4 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??$emplace_back@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x180205700 (--$emplace_back@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@-$vector@UTrans.c)
 *     ??0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K2@Z @ 0x1802064E8 (--0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@Enu.c)
 *     ??1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18020691C (--1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?OpenReadAdpiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18020B7A4 (-OpenReadAdpiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@$$CBJ$0?0@gsl@@_N@Z @ 0x18020C6D4 (-PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV-$basic_s.c)
 *     ?VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x18020FB5C (-VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x18020FBC8 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@HV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@2@AEBH@Z @ 0x180210FCC (-find@-$_Tree@V-$_Tmap_traits@HV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ?reserve@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x180211170 (-reserve@-$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V-$allocator@U.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordsPage(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        __int64 a2,
        _OWORD *a3,
        _QWORD *a4,
        char a5,
        unsigned int a6,
        unsigned int a7,
        int a8,
        __int64 a9)
{
  int AdpiConnection; // eax
  unsigned int v14; // ebx
  int v16; // eax
  int Statements; // eax
  unsigned int v18; // edi
  __int64 (__fastcall *v19)(__int64, __int64); // rax
  __int64 v20; // r15
  int v21; // eax
  int ApiAvailable; // eax
  __int64 v23; // rdx
  int v24; // r14d
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  __int64 v30; // r12
  __int64 v31; // r14
  _QWORD *v32; // r10
  __int64 v33; // rax
  __int64 v34; // r9
  int v35; // eax
  int v36; // [rsp+40h] [rbp-C0h] BYREF
  int v37; // [rsp+44h] [rbp-BCh]
  ULONGLONG UnbiasedTime[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v39; // [rsp+60h] [rbp-A0h]
  __int64 v40; // [rsp+70h] [rbp-90h] BYREF
  __int128 v41; // [rsp+80h] [rbp-80h] BYREF
  __int64 v42; // [rsp+90h] [rbp-70h]
  char *v43; // [rsp+98h] [rbp-68h]
  int v44[12]; // [rsp+A0h] [rbp-60h] BYREF
  char v45; // [rsp+D0h] [rbp-30h]
  int v46; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v47; // [rsp+E8h] [rbp-18h]
  __int64 v48; // [rsp+F0h] [rbp-10h]
  _BYTE v49[32]; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE v50[40]; // [rsp+118h] [rbp+18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v42 = -2LL;
  AdpiConnection = Microsoft::Diagnostics::EventTranscriptManager::OpenReadAdpiConnection(this);
  v14 = AdpiConnection;
  if ( AdpiConnection < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)AdpiConnection);
    return v14;
  }
  v43 = (char *)this + 1728;
  v16 = _Mtx_lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1728));
  if ( v16 )
    std::_Throw_C_error(v16);
  *(_OWORD *)UnbiasedTime = *a3;
  Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::QueryTimeoutTracker(
    (__int64)v44,
    (__int64)this,
    1,
    *(_QWORD *)(a2 + 16) != 0LL,
    (ULONGLONG)UnbiasedTime,
    *a4,
    a5);
  *(_OWORD *)UnbiasedTime = *(_OWORD *)a4;
  v39 = *a3;
  Statements = Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadStatements(this, a5);
  v18 = Statements;
  if ( Statements >= 0 )
  {
    UnbiasedTime[0] = (ULONGLONG)this;
    LOBYTE(UnbiasedTime[1]) = 1;
    v19 = *(__int64 (__fastcall **)(__int64, __int64))(*((_QWORD *)this + 7) + 32LL);
    if ( a8 >= 0 )
    {
      v20 = *((_QWORD *)this + 228);
      v21 = v19(v20, 1LL);
      ApiAvailable = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v21);
      v18 = ApiAvailable;
      if ( ApiAvailable < 0 )
      {
        v23 = 441LL;
        goto LABEL_30;
      }
      v24 = a7;
      v25 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*((_QWORD *)this + 7) + 32LL))(
              *((_QWORD *)this + 228),
              2LL,
              a7);
      ApiAvailable = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v25);
      v18 = ApiAvailable;
      if ( ApiAvailable < 0 )
      {
        v23 = 442LL;
        goto LABEL_30;
      }
      v26 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*((_QWORD *)this + 7) + 32LL))(
              *((_QWORD *)this + 228),
              3LL,
              a6);
      ApiAvailable = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v26);
      v18 = ApiAvailable;
      if ( ApiAvailable < 0 )
      {
        v23 = 443LL;
        goto LABEL_30;
      }
LABEL_18:
      std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::reserve(a9, v24);
      while ( 1 )
      {
        ApiAvailable = Microsoft::Diagnostics::EventTranscriptManager::VerifyReadApiAvailable(this);
        v18 = ApiAvailable;
        if ( ApiAvailable < 0 )
        {
          v23 = 461LL;
          goto LABEL_30;
        }
        v29 = (*(__int64 (__fastcall **)(__int64))(*((_QWORD *)this + 7) + 752LL))(v20);
        if ( v29 != 100 )
          break;
        v30 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*((_QWORD *)this + 7) + 232LL))(v20, 0LL);
        v31 = (*(__int64 (__fastcall **)(__int64, __int64))(*((_QWORD *)this + 7) + 288LL))(v20, 1LL);
        *(_QWORD *)&v41 = (*(__int64 (__fastcall **)(__int64, __int64))(*((_QWORD *)this + 7) + 232LL))(v20, 2LL);
        v37 = (*(__int64 (__fastcall **)(__int64, __int64))(*((_QWORD *)this + 7) + 224LL))(v20, 3LL);
        v36 = (*(__int64 (__fastcall **)(__int64, __int64))(*((_QWORD *)this + 7) + 224LL))(v20, 4LL);
        std::_Tree<std::_Tmap_traits<int,std::wstring,std::less<int>,std::allocator<std::pair<int const,std::wstring>>,0>>::find(
          (char *)this + 1624,
          &v40,
          &v36);
        if ( v40 == *v32 )
        {
          v18 = -2147418113;
          v34 = 2147549183LL;
          v23 = 473LL;
          goto LABEL_31;
        }
        v46 = v37;
        v47 = v30;
        v48 = v41;
        *(_QWORD *)&v39 = v31;
        v33 = -1LL;
        do
          ++v33;
        while ( *(_BYTE *)(v31 + v33) );
        *((_QWORD *)&v39 + 1) = v33;
        v41 = v39;
        Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v49, (__int64)&v41, 0xFDE9u);
        std::wstring::wstring((__int64)v50);
        std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::emplace_back<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>(
          a9,
          (__int64)&v46);
        std::wstring::_Tidy_deallocate((__int64)v50);
        std::wstring::_Tidy_deallocate((__int64)v49);
      }
      ApiAvailable = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v29);
      v18 = ApiAvailable;
      if ( ApiAvailable < 0 )
      {
        v23 = 481LL;
        goto LABEL_30;
      }
      v45 = 1;
      v18 = 0;
      goto LABEL_32;
    }
    v20 = *((_QWORD *)this + 227);
    v24 = a7;
    v27 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))v19)(v20, 1LL, a7);
    ApiAvailable = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v27);
    v18 = ApiAvailable;
    if ( ApiAvailable >= 0 )
    {
      v28 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*((_QWORD *)this + 7) + 32LL))(
              *((_QWORD *)this + 227),
              2LL,
              a6);
      ApiAvailable = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v28);
      v18 = ApiAvailable;
      if ( ApiAvailable >= 0 )
        goto LABEL_18;
      v23 = 451LL;
    }
    else
    {
      v23 = 450LL;
    }
LABEL_30:
    v34 = (unsigned int)ApiAvailable;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)v34);
LABEL_32:
    wil::details::ScopeExitFn__lambda_e16aaf71edb8eabf4abbd298f143a83d___::_ScopeExitFn__lambda_e16aaf71edb8eabf4abbd298f143a83d___((__int64)UnbiasedTime);
    goto LABEL_33;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1AB,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
    (const char *)(unsigned int)Statements);
LABEL_33:
  Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v44);
  v35 = _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1728));
  if ( v35 )
    std::_Throw_C_error(v35);
  return v18;
}
