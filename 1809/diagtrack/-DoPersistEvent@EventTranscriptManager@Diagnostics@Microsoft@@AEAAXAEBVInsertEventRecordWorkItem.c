/*
 * XREFs of ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertEventRecordWorkItem@123@@Z @ 0x1802089C0
 * Callers:
 *     ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802101F8 (-WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     wil::details::ScopeExitFn__lambda_b3b28d8406e4c0458501b8c849a0ebc6___::_ScopeExitFn__lambda_b3b28d8406e4c0458501b8c849a0ebc6___ @ 0x180026908 (wil--details--ScopeExitFn__lambda_b3b28d8406e4c0458501b8c849a0ebc6___--_ScopeExitFn__lambda_b3b2.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18005BCEC (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x180083634 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ??1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802066C0 (--1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180206B08 (-Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x18020FBC8 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoPersistEvent(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        const struct Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *a2)
{
  __int64 v4; // r14
  __int64 v5; // r15
  char *v6; // rcx
  unsigned __int64 v7; // rax
  char **v8; // rsi
  char *v9; // rcx
  _QWORD *v10; // r8
  int v11; // eax
  int v12; // eax
  char *v13; // r8
  int v14; // eax
  char *v15; // r8
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  const struct _TlgProvider_t *v22; // rcx
  const GUID *v23; // r8
  const GUID *v24; // r9
  unsigned __int64 v25[2]; // [rsp+38h] [rbp-49h] BYREF
  unsigned __int64 v26; // [rsp+48h] [rbp-39h] BYREF
  Microsoft::Diagnostics::EventTranscriptManager *v27; // [rsp+50h] [rbp-31h] BYREF
  __int16 v28; // [rsp+58h] [rbp-29h]
  __int64 v29; // [rsp+60h] [rbp-21h]
  _QWORD v30[2]; // [rsp+68h] [rbp-19h] BYREF
  unsigned int v31; // [rsp+78h] [rbp-9h]
  unsigned __int64 v32; // [rsp+80h] [rbp-1h]
  _BYTE v33[32]; // [rsp+88h] [rbp+7h] BYREF

  v29 = -2LL;
  if ( *((_BYTE *)this + 1492) )
  {
    v27 = this;
    v28 = 0;
    if ( (int)Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::Begin(&v27) >= 0 )
    {
      v4 = *((_QWORD *)a2 + 14);
      v5 = *((_QWORD *)a2 + 15);
      v6 = (char *)a2 + 16;
      if ( *((_QWORD *)a2 + 5) >= 8uLL )
        v6 = (char *)*((_QWORD *)a2 + 2);
      v7 = *((_QWORD *)a2 + 4);
      v25[0] = (unsigned __int64)v6;
      v25[1] = v7;
      Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v30, (__int64)v25);
      v8 = (char **)((char *)a2 + 80);
      v9 = (char *)a2 + 80;
      if ( *((_QWORD *)a2 + 13) >= 0x10uLL )
        v9 = *v8;
      v26 = 0LL;
      v25[0] = 0LL;
      SpookyHash::Hash128(v9, *((_QWORD *)a2 + 12), &v26, v25);
      v25[0] = (unsigned __int64)this;
      LOBYTE(v25[1]) = 1;
      v10 = v30;
      if ( v32 >= 0x10 )
        v10 = (_QWORD *)v30[0];
      v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD *, _QWORD, _QWORD))(*((_QWORD *)this + 7) + 80LL))(
              *((_QWORD *)this + 191),
              1LL,
              v10,
              v31,
              0LL);
      if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v11) >= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*((_QWORD *)this + 7) + 40LL))(
                *((_QWORD *)this + 191),
                2LL,
                v4);
        if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v12) >= 0 )
        {
          v13 = (char *)a2 + 48;
          if ( *((_QWORD *)a2 + 9) >= 0x10uLL )
            v13 = (char *)*((_QWORD *)a2 + 6);
          v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *, _QWORD, _QWORD))(*((_QWORD *)this + 7) + 80LL))(
                  *((_QWORD *)this + 191),
                  3LL,
                  v13,
                  *((unsigned int *)a2 + 16),
                  0LL);
          if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v14) >= 0 )
          {
            v15 = (char *)a2 + 80;
            if ( *((_QWORD *)a2 + 13) >= 0x10uLL )
              v15 = *v8;
            v16 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *, _QWORD, _QWORD))(*((_QWORD *)this + 7) + 80LL))(
                    *((_QWORD *)this + 191),
                    4LL,
                    v15,
                    *((unsigned int *)a2 + 24),
                    0LL);
            if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v16) >= 0 )
            {
              v17 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*((_QWORD *)this + 7) + 32LL))(
                      *((_QWORD *)this + 191),
                      5LL,
                      (unsigned int)v26);
              if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v17) >= 0 )
              {
                v18 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*((_QWORD *)this + 7) + 40LL))(
                        *((_QWORD *)this + 191),
                        6LL,
                        v5);
                if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v18) >= 0 )
                {
                  v19 = (*(__int64 (__fastcall **)(_QWORD, __int64, bool))(*((_QWORD *)this + 7) + 32LL))(
                          *((_QWORD *)this + 191),
                          7LL,
                          *((_BYTE *)a2 + 128) != 0);
                  if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v19) >= 0 )
                  {
                    v20 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*((_QWORD *)this + 7) + 32LL))(
                            *((_QWORD *)this + 191),
                            8LL,
                            *((unsigned int *)a2 + 33));
                    if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v20) >= 0 )
                    {
                      v21 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 752LL))(*((_QWORD *)this + 191));
                      if ( v21 == 13 )
                      {
                        if ( hProvider > 2u )
                        {
                          if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
                            TlgWrite(v22, &unk_1802BB551, v23, v24, 2u, (EVENT_DATA_DESCRIPTOR *)v33);
                        }
                      }
                      else if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v21) >= 0 )
                      {
                        ++*((_DWORD *)this + 305);
                        *((_QWORD *)this + 154) = *((_QWORD *)a2 + 14);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      wil::details::ScopeExitFn__lambda_b3b28d8406e4c0458501b8c849a0ebc6___::_ScopeExitFn__lambda_b3b28d8406e4c0458501b8c849a0ebc6___((__int64)v25);
      std::string::_Tidy_deallocate((__int64)v30);
    }
    Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::~AutoCommitTransaction((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v27);
  }
}
