/*
 * XREFs of ?TruncateHistory@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18022610C
 * Callers:
 *     ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18021B010 (-EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::details::lambda_call__lambda_4b36af30e7366eb31993a17629aab00d___::_lambda_call__lambda_4b36af30e7366eb31993a17629aab00d___ @ 0x180029240 (wil--details--lambda_call__lambda_4b36af30e7366eb31993a17629aab00d___--_lambda_call__lambda_4b36.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z @ 0x1802265F4 (-VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::TruncateHistory(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  __int64 result; // rax
  ULONGLONG TickCount64; // rax
  const char *v4; // r9
  ULONGLONG v5; // rdx
  __int64 v6; // r8
  int v7; // eax
  int v8; // eax
  unsigned int v9; // edi
  int v10; // eax
  int v11; // eax
  unsigned int v12; // ebx
  Microsoft::Diagnostics::EventTranscriptManager *v13; // [rsp+28h] [rbp-20h] BYREF
  char v14; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !*((_BYTE *)this + 1716) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB9A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  TickCount64 = GetTickCount64();
  try
  {
    v5 = *((_QWORD *)this + 185);
    if ( !v5 || TickCount64 > v5 && TickCount64 - v5 >= 0x36EE80 )
    {
      *((_QWORD *)this + 185) = TickCount64;
      v6 = *((_QWORD *)this + 182) - 36000000000LL * *((unsigned int *)this + 358);
      v13 = this;
      v14 = 1;
      v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*((_QWORD *)this + 7) + 40LL))(
             *((_QWORD *)this + 222),
             1LL,
             v6);
      v8 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
             this,
             v7,
             *((struct sqlite3 **)this + 215));
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBA9,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v8);
        wil::details::lambda_call__lambda_4b36af30e7366eb31993a17629aab00d___::_lambda_call__lambda_4b36af30e7366eb31993a17629aab00d___((__int64)&v13);
        return v9;
      }
      v10 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 752LL))(*((_QWORD *)this + 222));
      v11 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
              this,
              v10,
              *((struct sqlite3 **)this + 215));
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBAC,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v11);
        wil::details::lambda_call__lambda_4b36af30e7366eb31993a17629aab00d___::_lambda_call__lambda_4b36af30e7366eb31993a17629aab00d___((__int64)&v13);
        return v12;
      }
      wil::details::lambda_call__lambda_4b36af30e7366eb31993a17629aab00d___::_lambda_call__lambda_4b36af30e7366eb31993a17629aab00d___((__int64)&v13);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xBAF,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v4);
  }
  return result;
}
