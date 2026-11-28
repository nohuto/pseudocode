/*
 * XREFs of ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXPEBVInsertEventRecordWorkItem@123@@Z @ 0x1801ADB24
 * Callers:
 *     ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B4430 (-WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@6@K@Z @ 0x180049560 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x18006FB78 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ??1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801AB1BC (--1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _lambda_be729e7caf6a260f1cc704e69ea72016_::operator() @ 0x1801ABB30 (_lambda_be729e7caf6a260f1cc704e69ea72016_--operator().c)
 *     ?Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801ABD78 (-Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x1801B3E48 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoPersistEvent(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        const struct Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *a2)
{
  __int64 v4; // r14
  __int64 v5; // r15
  char **v6; // rsi
  char *v7; // rcx
  _QWORD *v8; // r8
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  const GUID *v18; // r8
  const GUID *v19; // r9
  unsigned __int64 v20; // [rsp+38h] [rbp-49h] BYREF
  unsigned __int64 v21; // [rsp+40h] [rbp-41h] BYREF
  char v22; // [rsp+48h] [rbp-39h]
  Microsoft::Diagnostics::EventTranscriptManager *v23; // [rsp+50h] [rbp-31h] BYREF
  __int16 v24; // [rsp+58h] [rbp-29h]
  __int64 v25; // [rsp+60h] [rbp-21h]
  _QWORD v26[4]; // [rsp+68h] [rbp-19h] BYREF
  _BYTE v27[32]; // [rsp+88h] [rbp+7h] BYREF

  v25 = -2LL;
  if ( *((_BYTE *)this + 1476) )
  {
    v23 = this;
    v24 = 0;
    if ( (int)Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::Begin(&v23) >= 0 )
    {
      v4 = *((_QWORD *)a2 + 14);
      v5 = *((_QWORD *)a2 + 15);
      Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v26, (__int64 *)a2 + 2, 0xFDE9u);
      v6 = (char **)((char *)a2 + 80);
      v7 = (char *)a2 + 80;
      if ( *((_QWORD *)a2 + 13) >= 0x10uLL )
        v7 = *v6;
      v20 = 0LL;
      v21 = 0LL;
      SpookyHash::Hash128(v7, *((_QWORD *)a2 + 12), &v20, &v21);
      v21 = (unsigned __int64)this;
      v22 = 1;
      v8 = v26;
      if ( v26[3] >= 0x10uLL )
        v8 = (_QWORD *)v26[0];
      v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD *))(*((_QWORD *)this + 6) + 80LL))(
             *((_QWORD *)this + 189),
             1LL,
             v8);
      if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v9) >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*((_QWORD *)this + 6) + 40LL))(
                *((_QWORD *)this + 189),
                2LL,
                v4);
        if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v10) >= 0 )
        {
          v11 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*((_QWORD *)this + 6) + 80LL))(
                  *((_QWORD *)this + 189),
                  3LL);
          if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v11) >= 0 )
          {
            if ( *((_QWORD *)a2 + 13) >= 0x10uLL )
              v6 = (char **)*v6;
            v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, char **))(*((_QWORD *)this + 6) + 80LL))(
                    *((_QWORD *)this + 189),
                    4LL,
                    v6);
            if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v12) >= 0 )
            {
              v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*((_QWORD *)this + 6) + 32LL))(
                      *((_QWORD *)this + 189),
                      5LL,
                      (unsigned int)v20);
              if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v13) >= 0 )
              {
                v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*((_QWORD *)this + 6) + 40LL))(
                        *((_QWORD *)this + 189),
                        6LL,
                        v5);
                if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v14) >= 0 )
                {
                  v15 = (*(__int64 (__fastcall **)(_QWORD, __int64, bool))(*((_QWORD *)this + 6) + 32LL))(
                          *((_QWORD *)this + 189),
                          7LL,
                          *((_BYTE *)a2 + 128) != 0);
                  if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v15) >= 0 )
                  {
                    v16 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*((_QWORD *)this + 6) + 32LL))(
                            *((_QWORD *)this + 189),
                            8LL,
                            *((unsigned int *)a2 + 33));
                    if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v16) >= 0 )
                    {
                      v17 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 6) + 752LL))(*((_QWORD *)this + 189));
                      if ( v17 == 13 )
                      {
                        if ( (unsigned int)hProvider > 2
                          && (qword_1802D0100 & 0x100000) != 0
                          && (qword_1802D0108 & 0x100000) == qword_1802D0108 )
                        {
                          TlgWrite(
                            (TraceLoggingHProvider)&hProvider,
                            &unk_1802392F1,
                            v18,
                            v19,
                            2u,
                            (EVENT_DATA_DESCRIPTOR *)v27);
                        }
                      }
                      else if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v17) >= 0 )
                      {
                        ++*((_DWORD *)this + 303);
                        *((_QWORD *)this + 153) = *((_QWORD *)a2 + 14);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      v22 = 0;
      lambda_be729e7caf6a260f1cc704e69ea72016_::operator()((Microsoft::Diagnostics::EventTranscriptManager **)&v21);
      std::string::_Tidy_deallocate((__int64)v26);
    }
    Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::~AutoCommitTransaction((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v23);
  }
}
