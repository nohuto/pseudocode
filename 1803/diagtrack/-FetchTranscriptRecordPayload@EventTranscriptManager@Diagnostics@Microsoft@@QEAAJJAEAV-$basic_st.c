/*
 * XREFs of ?FetchTranscriptRecordPayload@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801AEBFC
 * Callers:
 *     ?FetchTranscriptRecordPayload@UtcApiManager@Diagnostics@Microsoft@@QEAAJHPEAPEAG@Z @ 0x1800BB628 (-FetchTranscriptRecordPayload@UtcApiManager@Diagnostics@Microsoft@@QEAAJHPEAPEAG@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1800059C0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@K@Z @ 0x180041B4C (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_tr.c)
 *     _lambda_674d7504385ced20a5311f6a02cf52c6_::operator() @ 0x1801AB938 (_lambda_674d7504385ced20a5311f6a02cf52c6_--operator().c)
 *     ?PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B23C4 (-PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x1801B3DD8 (-VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x1801B3E48 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordPayload(
        __int64 a1,
        unsigned int a2,
        _OWORD *a3)
{
  int ApiAvailable; // eax
  unsigned int v7; // ebx
  int v9; // eax
  int Statements; // eax
  unsigned int v11; // edi
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  int v15; // eax
  _BYTE *v16; // rax
  __int64 v17; // rax
  int v18; // eax
  int v19[2]; // [rsp+20h] [rbp-98h] BYREF
  char v20; // [rsp+28h] [rbp-90h]
  __int64 v21; // [rsp+30h] [rbp-88h]
  __int64 v22; // [rsp+38h] [rbp-80h]
  __int64 v23[4]; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v24[32]; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v21 = -2LL;
  ApiAvailable = Microsoft::Diagnostics::EventTranscriptManager::VerifyReadApiAvailable((Microsoft::Diagnostics::EventTranscriptManager *)a1);
  v7 = ApiAvailable;
  if ( ApiAvailable < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)ApiAvailable);
    return v7;
  }
  v22 = a1 + 1616;
  v9 = _Mtx_lock((_Mtx_t)(a1 + 1616));
  if ( v9 )
    std::_Throw_C_error(v9);
  Statements = Microsoft::Diagnostics::EventTranscriptManager::PrepareStaticReadStatements((Microsoft::Diagnostics::EventTranscriptManager *)a1);
  v11 = Statements;
  if ( Statements >= 0 )
  {
    *(_QWORD *)v19 = a1;
    v20 = 1;
    v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(a1 + 48) + 32LL))(
            *(_QWORD *)(a1 + 1728),
            1LL,
            a2);
    v13 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(
            (Microsoft::Diagnostics::EventTranscriptManager *)a1,
            v12);
    v11 = v13;
    if ( v13 < 0 )
    {
      v14 = 498LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v13);
      goto LABEL_12;
    }
    v15 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 48) + 752LL))(*(_QWORD *)(a1 + 1728));
    if ( v15 == 100 )
    {
      v16 = (_BYTE *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(a1 + 48) + 288LL))(
                       *(_QWORD *)(a1 + 1728),
                       0LL);
      std::string::string(v23, v16);
      v17 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v24, v23);
      std::wstring::operator=(a3, v17);
      std::wstring::_Tidy_deallocate((__int64)v24);
      std::string::_Tidy_deallocate((__int64)v23);
    }
    else
    {
      v13 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(
              (Microsoft::Diagnostics::EventTranscriptManager *)a1,
              v15);
      v11 = v13;
      if ( v13 < 0 )
      {
        v14 = 508LL;
        goto LABEL_18;
      }
    }
    v11 = 0;
LABEL_12:
    v20 = 0;
    lambda_674d7504385ced20a5311f6a02cf52c6_::operator()((Microsoft::Diagnostics::EventTranscriptManager **)v19);
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1EB,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
    (const char *)(unsigned int)Statements);
LABEL_13:
  v18 = _Mtx_unlock((_Mtx_t)(a1 + 1616));
  if ( v18 )
    std::_Throw_C_error(v18);
  return v11;
}
