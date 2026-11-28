/*
 * XREFs of ?BeginTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802123EC
 * Callers:
 *     ?Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802120D8 (-Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::details::lambda_call__lambda_1b383cabab749fba3a456561dd35b3a4___::_lambda_call__lambda_1b383cabab749fba3a456561dd35b3a4___ @ 0x18001EDE4 (wil--details--lambda_call__lambda_1b383cabab749fba3a456561dd35b3a4___--_lambda_call__lambda_1b38.c)
 *     _lambda_1b383cabab749fba3a456561dd35b3a4_::operator() @ 0x18001F304 (_lambda_1b383cabab749fba3a456561dd35b3a4_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z @ 0x180221734 (-VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::BeginTransaction(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 result; // rax
  int v6; // eax
  struct sqlite3 **v7; // [rsp+28h] [rbp-20h] BYREF
  char v8; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !*((_BYTE *)this + 1716) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB12,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  try
  {
    if ( !*((_DWORD *)this + 361) && !*((_BYTE *)this + 1436) )
    {
      v7 = (struct sqlite3 **)this;
      v8 = 1;
      v6 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 752LL))(*((_QWORD *)this + 216));
      if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
                  this,
                  v6,
                  *((struct sqlite3 **)this + 215)) < 0 )
      {
        *((_BYTE *)this + 1436) = 0;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB1E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)0x80004005LL);
        v8 = 0;
        lambda_1b383cabab749fba3a456561dd35b3a4_::operator()(&v7);
        return 2147500037LL;
      }
      *((_BYTE *)this + 1436) = 1;
      wil::details::lambda_call__lambda_1b383cabab749fba3a456561dd35b3a4___::_lambda_call__lambda_1b383cabab749fba3a456561dd35b3a4___((__int64)&v7);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB24,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           a4);
  }
  return result;
}
