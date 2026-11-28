/*
 * XREFs of ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@@Z @ 0x18002A720
 * Callers:
 *     ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180226F08 (-WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x180004490 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_c668a13c7197244fdf8ba304c9b99147_::operator() @ 0x180029D68 (_lambda_c668a13c7197244fdf8ba304c9b99147_--operator().c)
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x18002A0B4 (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18004205C (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x18004C918 (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180064090 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x180077AA4 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ??1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180216A20 (--1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180216F98 (-Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z @ 0x1802265F4 (-VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoPersistEvent(
        struct sqlite3 **this,
        struct Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *a2)
{
  int v4; // eax
  __int64 v5; // rsi
  __int64 v6; // r15
  __int64 v7; // rcx
  void **v8; // r8
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  const struct _TlgProvider_t *v21; // rcx
  const GUID *v22; // r8
  const GUID *v23; // r9
  unsigned __int64 v24[2]; // [rsp+38h] [rbp-59h] BYREF
  unsigned __int64 v25; // [rsp+48h] [rbp-49h] BYREF
  unsigned __int64 v26; // [rsp+50h] [rbp-41h] BYREF
  char v27; // [rsp+58h] [rbp-39h]
  struct sqlite3 **v28; // [rsp+60h] [rbp-31h] BYREF
  __int16 v29; // [rsp+68h] [rbp-29h]
  __int64 v30; // [rsp+70h] [rbp-21h]
  void *v31[2]; // [rsp+78h] [rbp-19h] BYREF
  unsigned int v32; // [rsp+88h] [rbp-9h]
  unsigned __int64 v33; // [rsp+90h] [rbp-1h]
  void *pData[4]; // [rsp+98h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v30 = -2LL;
  if ( *((_BYTE *)this + 1716) )
  {
    std::string::operator std::string_view((char *)a2 + 464, v24);
    if ( v24[1] )
    {
      v4 = Microsoft::Diagnostics::EventTranscriptManager::DecodeEventPayload(
             (Microsoft::Diagnostics::EventTranscriptManager *)this,
             a2);
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1564LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v4);
    }
    v28 = this;
    v29 = 0;
    if ( Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::Begin((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v28) >= 0 )
    {
      v5 = *((_QWORD *)a2 + 14);
      v6 = *((_QWORD *)a2 + 15);
      std::wstring::operator std::wstring_view((char *)a2 + 16, v24);
      Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString(v31, v24);
      std::string::operator std::string_view((char *)a2 + 80, v24);
      std::string::operator std::string_view(v7, pData);
      v25 = 0LL;
      v26 = 0LL;
      SpookyHash::Hash128(pData[0], v24[1], &v25, &v26);
      v26 = (unsigned __int64)this;
      v27 = 1;
      v8 = v31;
      if ( v33 >= 0x10 )
        v8 = (void **)v31[0];
      v9 = (*((__int64 (__fastcall **)(struct sqlite3 *, __int64, void **, _QWORD, _QWORD))this[7] + 10))(
             this[219],
             1LL,
             v8,
             v32,
             0LL);
      if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
                  (Microsoft::Diagnostics::EventTranscriptManager *)this,
                  v9,
                  this[215]) >= 0 )
      {
        v10 = (*((__int64 (__fastcall **)(struct sqlite3 *, __int64, __int64))this[7] + 5))(this[219], 2LL, v5);
        if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
                    (Microsoft::Diagnostics::EventTranscriptManager *)this,
                    v10,
                    this[215]) >= 0 )
        {
          std::string::operator std::string_view((char *)a2 + 48, v24);
          v11 = (*((__int64 (__fastcall **)(struct sqlite3 *, __int64, unsigned __int64, _QWORD, _QWORD))this[7] + 10))(
                  this[219],
                  3LL,
                  v24[0],
                  LODWORD(v24[1]),
                  0LL);
          if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
                      (Microsoft::Diagnostics::EventTranscriptManager *)this,
                      v11,
                      this[215]) >= 0 )
          {
            std::string::operator std::string_view((char *)a2 + 80, v24);
            v12 = (*((__int64 (__fastcall **)(struct sqlite3 *, __int64, unsigned __int64, _QWORD, _QWORD))this[7] + 10))(
                    this[219],
                    4LL,
                    v24[0],
                    LODWORD(v24[1]),
                    0LL);
            if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
                        (Microsoft::Diagnostics::EventTranscriptManager *)this,
                        v12,
                        this[215]) >= 0 )
            {
              v13 = (*((__int64 (__fastcall **)(struct sqlite3 *, __int64, _QWORD))this[7] + 4))(
                      this[219],
                      5LL,
                      (unsigned int)v25);
              if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
                          (Microsoft::Diagnostics::EventTranscriptManager *)this,
                          v13,
                          this[215]) >= 0 )
              {
                v14 = (*((__int64 (__fastcall **)(struct sqlite3 *, __int64, __int64))this[7] + 5))(this[219], 6LL, v6);
                if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
                            (Microsoft::Diagnostics::EventTranscriptManager *)this,
                            v14,
                            this[215]) >= 0 )
                {
                  v15 = (*((__int64 (__fastcall **)(struct sqlite3 *, __int64, bool))this[7] + 4))(
                          this[219],
                          7LL,
                          *((_BYTE *)a2 + 128) != 0);
                  if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
                              (Microsoft::Diagnostics::EventTranscriptManager *)this,
                              v15,
                              this[215]) >= 0 )
                  {
                    v16 = (*((__int64 (__fastcall **)(struct sqlite3 *, __int64, _QWORD))this[7] + 4))(
                            this[219],
                            8LL,
                            *((unsigned int *)a2 + 33));
                    if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
                                (Microsoft::Diagnostics::EventTranscriptManager *)this,
                                v16,
                                this[215]) >= 0 )
                    {
                      std::string::operator std::string_view((char *)a2 + 136, v24);
                      v17 = (*((__int64 (__fastcall **)(struct sqlite3 *, __int64, unsigned __int64, _QWORD, _QWORD))this[7]
                             + 10))(
                              this[219],
                              9LL,
                              v24[0],
                              LODWORD(v24[1]),
                              0LL);
                      if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
                                  (Microsoft::Diagnostics::EventTranscriptManager *)this,
                                  v17,
                                  this[215]) >= 0 )
                      {
                        std::string::operator std::string_view((char *)a2 + 168, v24);
                        v18 = (*((__int64 (__fastcall **)(struct sqlite3 *, __int64, unsigned __int64, _QWORD, _QWORD))this[7]
                               + 10))(
                                this[219],
                                10LL,
                                v24[0],
                                LODWORD(v24[1]),
                                0LL);
                        if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
                                    (Microsoft::Diagnostics::EventTranscriptManager *)this,
                                    v18,
                                    this[215]) >= 0 )
                        {
                          v19 = (*((__int64 (__fastcall **)(struct sqlite3 *, __int64, _QWORD))this[7] + 5))(
                                  this[219],
                                  11LL,
                                  *((_QWORD *)a2 + 25));
                          if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
                                      (Microsoft::Diagnostics::EventTranscriptManager *)this,
                                      v19,
                                      this[215]) >= 0 )
                          {
                            v20 = (*((__int64 (__fastcall **)(struct sqlite3 *))this[7] + 94))(this[219]);
                            if ( v20 == 13 )
                            {
                              if ( hProvider > 2u )
                              {
                                if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
                                  TlgWrite(v21, &unk_1802EA27B, v22, v23, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
                              }
                            }
                            else if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
                                             (Microsoft::Diagnostics::EventTranscriptManager *)this,
                                             v20,
                                             this[215]) >= 0 )
                            {
                              ++*((_DWORD *)this + 361);
                              this[182] = (struct sqlite3 *)*((_QWORD *)a2 + 14);
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      v27 = 0;
      lambda_c668a13c7197244fdf8ba304c9b99147_::operator()((struct sqlite3 ***)&v26);
      std::string::~string(v31);
    }
    Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::~AutoCommitTransaction((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v28);
  }
}
