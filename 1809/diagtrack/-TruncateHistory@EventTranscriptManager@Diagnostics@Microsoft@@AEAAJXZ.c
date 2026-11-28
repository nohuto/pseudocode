/*
 * XREFs of ?TruncateHistory@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18020F7DC
 * Callers:
 *     ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N0@Z @ 0x1802092C4 (-EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::details::ScopeExitFn__lambda_a2a1cce00c90a43369d83d6648786aa2___::_ScopeExitFn__lambda_a2a1cce00c90a43369d83d6648786aa2___ @ 0x1800268E8 (wil--details--ScopeExitFn__lambda_a2a1cce00c90a43369d83d6648786aa2___--_ScopeExitFn__lambda_a2a1.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x18020FBC8 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::TruncateHistory(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  ULONGLONG TickCount64; // rax
  ULONGLONG v4; // rdx
  __int64 v5; // r8
  int v6; // eax
  int v7; // eax
  unsigned int v8; // edi
  __int64 v9; // rdx
  int v10; // eax
  Microsoft::Diagnostics::EventTranscriptManager *v11; // [rsp+28h] [rbp-20h] BYREF
  char v12; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !*((_BYTE *)this + 1492) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x995,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  TickCount64 = GetTickCount64();
  v4 = *((_QWORD *)this + 157);
  if ( !v4 || TickCount64 > v4 && TickCount64 - v4 >= 0x36EE80 )
  {
    *((_QWORD *)this + 157) = TickCount64;
    v5 = *((_QWORD *)this + 154) - 36000000000LL * *((unsigned int *)this + 302);
    v11 = this;
    v12 = 1;
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*((_QWORD *)this + 7) + 40LL))(
           *((_QWORD *)this + 194),
           1LL,
           v5);
    v7 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v6);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 2468LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v7);
      wil::details::ScopeExitFn__lambda_a2a1cce00c90a43369d83d6648786aa2___::_ScopeExitFn__lambda_a2a1cce00c90a43369d83d6648786aa2___((__int64)&v11);
      return v8;
    }
    v10 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 752LL))(*((_QWORD *)this + 194));
    v7 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v10);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 2471LL;
      goto LABEL_10;
    }
    wil::details::ScopeExitFn__lambda_a2a1cce00c90a43369d83d6648786aa2___::_ScopeExitFn__lambda_a2a1cce00c90a43369d83d6648786aa2___((__int64)&v11);
  }
  return 0LL;
}
