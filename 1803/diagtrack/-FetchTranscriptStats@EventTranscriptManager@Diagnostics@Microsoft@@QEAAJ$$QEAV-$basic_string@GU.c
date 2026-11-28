/*
 * XREFs of ?FetchTranscriptStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEAJK_NPEAK22@Z @ 0x1801AF22C
 * Callers:
 *     ?FetchTranscriptStats@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAHKHPEAK11@Z @ 0x1800BBE14 (-FetchTranscriptStats@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAHKHPEAK11@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _lambda_7c997cf066fb83721d3db34918217a3f_::operator() @ 0x1801AB98C (_lambda_7c997cf066fb83721d3db34918217a3f_--operator().c)
 *     ?PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEAJK_N@Z @ 0x1801B1220 (-PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV-$basic_s.c)
 *     ?VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x1801B3DD8 (-VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x1801B3E48 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptStats(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        _DWORD *a7,
        _DWORD *a8,
        _DWORD *a9)
{
  int ApiAvailable; // eax
  unsigned int v11; // ebx
  int v13; // eax
  int Statements; // eax
  unsigned int v15; // esi
  int v16; // eax
  int v17; // eax
  int v18; // eax
  Microsoft::Diagnostics::EventTranscriptManager *v19; // [rsp+40h] [rbp-18h] BYREF
  char v20; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  ApiAvailable = Microsoft::Diagnostics::EventTranscriptManager::VerifyReadApiAvailable(this);
  v11 = ApiAvailable;
  if ( ApiAvailable < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)ApiAvailable);
    return v11;
  }
  v13 = _Mtx_lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1616));
  if ( v13 )
    std::_Throw_C_error(v13);
  Statements = Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadStatements(this, a5, a6);
  v15 = Statements;
  if ( Statements >= 0 )
  {
    v19 = this;
    v20 = 1;
    v16 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 6) + 752LL))(*((_QWORD *)this + 213));
    if ( v16 == 100 )
    {
      *a7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)this + 6) + 224LL))(*((_QWORD *)this + 213), 0LL);
      *a8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*((_QWORD *)this + 6) + 224LL))(*((_QWORD *)this + 213), 1LL);
      *a9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*((_QWORD *)this + 6) + 224LL))(*((_QWORD *)this + 213), 2LL);
    }
    else
    {
      v18 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v16);
      v15 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x173,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v18);
        goto LABEL_10;
      }
    }
    *((_BYTE *)this + 1232) = 1;
    v15 = 0;
LABEL_10:
    v20 = 0;
    lambda_7c997cf066fb83721d3db34918217a3f_::operator()(&v19);
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x163,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
    (const char *)(unsigned int)Statements);
LABEL_11:
  v17 = _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1616));
  if ( v17 )
    std::_Throw_C_error(v17);
  return v15;
}
