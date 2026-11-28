/*
 * XREFs of ?BeginTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801AC0AC
 * Callers:
 *     ?Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801ABD78 (-Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _lambda_4e6bd24bd293f3c353a83fa1e72dc3ba_::operator() @ 0x1801AB700 (_lambda_4e6bd24bd293f3c353a83fa1e72dc3ba_--operator().c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x1801B3E48 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::BeginTransaction(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  int v3; // eax
  Microsoft::Diagnostics::EventTranscriptManager *v4; // [rsp+28h] [rbp-20h] BYREF
  char v5; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !*((_BYTE *)this + 1476) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x897,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  if ( !*((_DWORD *)this + 303) && !*((_BYTE *)this + 1204) )
  {
    v4 = this;
    v5 = 1;
    v3 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 6) + 752LL))(*((_QWORD *)this + 186));
    if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v3) < 0 )
    {
      *((_BYTE *)this + 1204) = 0;
      v5 = 0;
      lambda_4e6bd24bd293f3c353a83fa1e72dc3ba_::operator()(&v4);
      return 2147500037LL;
    }
    *((_BYTE *)this + 1204) = 1;
    v5 = 0;
    lambda_4e6bd24bd293f3c353a83fa1e72dc3ba_::operator()(&v4);
  }
  return 0LL;
}
