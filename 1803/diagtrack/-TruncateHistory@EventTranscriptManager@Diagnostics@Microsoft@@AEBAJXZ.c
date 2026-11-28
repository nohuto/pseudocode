/*
 * XREFs of ?TruncateHistory@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x1801B3B18
 * Callers:
 *     ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N0@Z @ 0x1801AE4AC (-EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _lambda_c8a755bd1367d54d686d4393f239f06a_::operator() @ 0x1801ABBD8 (_lambda_c8a755bd1367d54d686d4393f239f06a_--operator().c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x1801B3E48 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::TruncateHistory(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  unsigned int v2; // ebx
  __int64 v3; // r8
  int v4; // eax
  int v5; // eax
  __int64 v6; // rdx
  int v7; // eax
  Microsoft::Diagnostics::EventTranscriptManager *v9; // [rsp+28h] [rbp-20h] BYREF
  char v10; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *((_BYTE *)this + 1476) )
  {
    v3 = *((_QWORD *)this + 153) - 36000000000LL * *((unsigned int *)this + 300);
    v9 = this;
    v10 = 1;
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*((_QWORD *)this + 6) + 40LL))(
           *((_QWORD *)this + 192),
           1LL,
           v3);
    v5 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v4);
    v2 = v5;
    if ( v5 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 6) + 752LL))(*((_QWORD *)this + 192));
      v5 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v7);
      v2 = v5;
      if ( v5 >= 0 )
      {
        v2 = 0;
        goto LABEL_9;
      }
      v6 = 2340LL;
    }
    else
    {
      v6 = 2337LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v5);
LABEL_9:
    v10 = 0;
    lambda_c8a755bd1367d54d686d4393f239f06a_::operator()(&v9);
    return v2;
  }
  v2 = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x918,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
    (const char *)0x8000FFFFLL);
  return v2;
}
