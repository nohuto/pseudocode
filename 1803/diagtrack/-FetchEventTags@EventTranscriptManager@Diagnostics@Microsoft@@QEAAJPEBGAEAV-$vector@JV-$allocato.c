/*
 * XREFs of ?FetchEventTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJPEBGAEAV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x1801AE6B4
 * Callers:
 *     ?FetchEventTags@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAHPEAK@Z @ 0x1800BB20C (-FetchEventTags@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAHPEAK@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@6@K@Z @ 0x180049560 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x18006FB78 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ??$emplace_back@J@?$vector@JV?$allocator@J@std@@@std@@QEAAAEAJ$$QEAJ@Z @ 0x1801A9C58 (--$emplace_back@J@-$vector@JV-$allocator@J@std@@@std@@QEAAAEAJ$$QEAJ@Z.c)
 *     _lambda_61179342c5144dc37e5686454506fa6e_::operator() @ 0x1801AB850 (_lambda_61179342c5144dc37e5686454506fa6e_--operator().c)
 *     ?PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B23C4 (-PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x1801B3DD8 (-VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x1801B3E48 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::FetchEventTags(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        _WORD *Src,
        const void **a3)
{
  int ApiAvailable; // ebx
  __int64 v7; // rdx
  int v9; // eax
  int Statements; // eax
  unsigned int v11; // edi
  char *v12; // rcx
  int v13; // eax
  int v14; // eax
  __int64 v15; // rdx
  int v16; // eax
  int v17; // eax
  unsigned __int64 v18; // [rsp+28h] [rbp-49h] BYREF
  unsigned __int64 v19; // [rsp+30h] [rbp-41h] BYREF
  Microsoft::Diagnostics::EventTranscriptManager *v20; // [rsp+38h] [rbp-39h] BYREF
  char v21; // [rsp+40h] [rbp-31h]
  __int64 v22; // [rsp+48h] [rbp-29h]
  char *v23; // [rsp+50h] [rbp-21h]
  void *v24[4]; // [rsp+58h] [rbp-19h] BYREF
  __int64 v25[4]; // [rsp+78h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v22 = -2LL;
  if ( !Src )
  {
    ApiAvailable = -2147024809;
    v7 = 574LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)ApiAvailable);
    return (unsigned int)ApiAvailable;
  }
  ApiAvailable = Microsoft::Diagnostics::EventTranscriptManager::VerifyReadApiAvailable(this);
  if ( ApiAvailable < 0 )
  {
    v7 = 575LL;
    goto LABEL_3;
  }
  v23 = (char *)this + 1616;
  v9 = _Mtx_lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1616));
  if ( v9 )
    std::_Throw_C_error(v9);
  Statements = Microsoft::Diagnostics::EventTranscriptManager::PrepareStaticReadStatements(this);
  v11 = Statements;
  if ( Statements >= 0 )
  {
    v20 = this;
    v21 = 1;
    std::wstring::wstring((char *)v25, Src);
    Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v24, v25, 0xFDE9u);
    std::wstring::_Tidy_deallocate((__int64)v25);
    v12 = (char *)v24;
    if ( v24[3] >= (void *)0x10 )
      v12 = (char *)v24[0];
    v18 = 0LL;
    v19 = 0LL;
    SpookyHash::Hash128(v12, (unsigned __int64)v24[2], &v18, &v19);
    v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*((_QWORD *)this + 6) + 32LL))(
            *((_QWORD *)this + 218),
            1LL,
            (unsigned int)v18);
    v14 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v13);
    v11 = v14;
    if ( v14 >= 0 )
    {
      while ( 1 )
      {
        v16 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 6) + 752LL))(*((_QWORD *)this + 218));
        if ( v16 != 100 )
          break;
        LODWORD(v18) = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)this + 6) + 224LL))(
                         *((_QWORD *)this + 218),
                         0LL);
        std::vector<long>::emplace_back<long>(a3, &v18);
      }
      v14 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v16);
      v11 = v14;
      if ( v14 >= 0 )
      {
        v11 = 0;
        goto LABEL_20;
      }
      v15 = 604LL;
    }
    else
    {
      v15 = 590LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v14);
LABEL_20:
    std::string::_Tidy_deallocate((__int64)v24);
    v21 = 0;
    lambda_61179342c5144dc37e5686454506fa6e_::operator()(&v20);
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x243,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
    (const char *)(unsigned int)Statements);
LABEL_21:
  v17 = _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1616));
  if ( v17 )
    std::_Throw_C_error(v17);
  return v11;
}
