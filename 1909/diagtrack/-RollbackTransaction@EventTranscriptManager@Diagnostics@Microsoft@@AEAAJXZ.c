/*
 * XREFs of ?RollbackTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180225538
 * Callers:
 *     ?Rollback@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802254EC (-Rollback@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::details::lambda_call__lambda_51af295a4eaa3826ae63194b03361166___::_lambda_call__lambda_51af295a4eaa3826ae63194b03361166___ @ 0x180029280 (wil--details--lambda_call__lambda_51af295a4eaa3826ae63194b03361166___--_lambda_call__lambda_51af.c)
 *     _lambda_51af295a4eaa3826ae63194b03361166_::operator() @ 0x180029940 (_lambda_51af295a4eaa3826ae63194b03361166_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z @ 0x1802265F4 (-VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::RollbackTransaction(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 result; // rax
  int v6; // eax
  int v7; // eax
  unsigned int v8; // edi
  struct sqlite3 **v9; // [rsp+28h] [rbp-20h] BYREF
  char v10; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !*((_BYTE *)this + 1716) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB7C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  try
  {
    if ( *((_BYTE *)this + 1436) )
    {
      v9 = (struct sqlite3 **)this;
      v10 = 1;
      v6 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 752LL))(*((_QWORD *)this + 218));
      v7 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
             this,
             v6,
             *((struct sqlite3 **)this + 215));
      v8 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB85,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v7);
        v10 = 0;
        lambda_51af295a4eaa3826ae63194b03361166_::operator()(&v9);
        return v8;
      }
      *((_BYTE *)this + 1436) = 0;
      wil::details::lambda_call__lambda_51af295a4eaa3826ae63194b03361166___::_lambda_call__lambda_51af295a4eaa3826ae63194b03361166___((__int64)&v9);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB8A,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           a4);
  }
  return result;
}
