/*
 * XREFs of ?FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJPEBGAEAV?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801AE8FC
 * Callers:
 *     ?FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAUtagUTC_EVENT_TAG_DESCRIPTION@@PEAK@Z @ 0x1800BB370 (-FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAUtagUTC_EVENT_TAG_DESCRIPTIO.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1800059C0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@K@Z @ 0x180041B4C (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_tr.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@6@K@Z @ 0x180049560 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ??$emplace_back@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x1801A9D4C (--$emplace_back@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@-$vector@UTagDesc.c)
 *     _lambda_5b69d879e4d1d268af377bf29518664a_::operator() @ 0x1801AB7FC (_lambda_5b69d879e4d1d268af377bf29518664a_--operator().c)
 *     ?PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B23C4 (-PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x1801B3DD8 (-VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x1801B3E48 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::FetchKnownTags(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        _WORD *Src,
        __int64 a3)
{
  int ApiAvailable; // eax
  unsigned int v7; // ebx
  int v9; // eax
  int Statements; // eax
  unsigned int v11; // edi
  _QWORD *v12; // r8
  int v13; // eax
  int v14; // eax
  __int64 v15; // rdx
  int v16; // eax
  int v17; // r14d
  _BYTE *v18; // rdi
  _BYTE *v19; // rsi
  int v20; // eax
  Microsoft::Diagnostics::EventTranscriptManager *v21; // [rsp+30h] [rbp-D0h] BYREF
  char v22; // [rsp+38h] [rbp-C8h]
  __int64 v23; // [rsp+40h] [rbp-C0h]
  char *v24; // [rsp+48h] [rbp-B8h]
  _QWORD v25[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v26[4]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v27[4]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v28[4]; // [rsp+B0h] [rbp-50h] BYREF
  int v29; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v30[32]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v31[40]; // [rsp+F8h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v23 = -2LL;
  ApiAvailable = Microsoft::Diagnostics::EventTranscriptManager::VerifyReadApiAvailable(this);
  v7 = ApiAvailable;
  if ( ApiAvailable < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x20D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)ApiAvailable);
    return v7;
  }
  v24 = (char *)this + 1616;
  v9 = _Mtx_lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1616));
  if ( v9 )
    std::_Throw_C_error(v9);
  Statements = Microsoft::Diagnostics::EventTranscriptManager::PrepareStaticReadStatements(this);
  v11 = Statements;
  if ( Statements >= 0 )
  {
    v21 = this;
    v22 = 1;
    std::wstring::wstring((char *)v26, Src);
    Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v25, v26, 0xFDE9u);
    std::wstring::_Tidy_deallocate((__int64)v26);
    v12 = v25;
    if ( v25[3] >= 0x10uLL )
      v12 = (_QWORD *)v25[0];
    v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD *))(*((_QWORD *)this + 6) + 80LL))(
            *((_QWORD *)this + 217),
            1LL,
            v12);
    v14 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v13);
    v11 = v14;
    if ( v14 >= 0 )
    {
      while ( 1 )
      {
        v16 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 6) + 752LL))(*((_QWORD *)this + 217));
        if ( v16 != 100 )
          break;
        v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)this + 6) + 224LL))(*((_QWORD *)this + 217), 0LL);
        v18 = (_BYTE *)(*(__int64 (__fastcall **)(_QWORD, __int64))(*((_QWORD *)this + 6) + 288LL))(
                         *((_QWORD *)this + 217),
                         1LL);
        v19 = (_BYTE *)(*(__int64 (__fastcall **)(_QWORD, __int64))(*((_QWORD *)this + 6) + 288LL))(
                         *((_QWORD *)this + 217),
                         2LL);
        v29 = v17;
        std::string::string(v27, v18);
        Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v30, v27);
        std::string::_Tidy_deallocate((__int64)v27);
        std::string::string(v28, v19);
        Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v31, v28);
        std::string::_Tidy_deallocate((__int64)v28);
        std::vector<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>::emplace_back<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>(
          a3,
          (__int64)&v29);
        std::wstring::_Tidy_deallocate((__int64)v31);
        std::wstring::_Tidy_deallocate((__int64)v30);
      }
      v14 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v16);
      v11 = v14;
      if ( v14 >= 0 )
      {
        v11 = 0;
        goto LABEL_17;
      }
      v15 = 554LL;
    }
    else
    {
      v15 = 537LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v14);
LABEL_17:
    std::string::_Tidy_deallocate((__int64)v25);
    v22 = 0;
    lambda_5b69d879e4d1d268af377bf29518664a_::operator()(&v21);
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x211,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
    (const char *)(unsigned int)Statements);
LABEL_18:
  v20 = _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1616));
  if ( v20 )
    std::_Throw_C_error(v20);
  return v11;
}
