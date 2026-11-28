/*
 * XREFs of ?CancelFetchOperations@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180258860
 * Callers:
 *     ?CancelFetchOperations@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAX@Z @ 0x1801BED78 (-CancelFetchOperations@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAX@Z.c)
 *     ?CloseDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAX@Z @ 0x1801BF048 (-CloseDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAX@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x180263744 (-VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::CancelFetchOperations(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  int ApiAvailable; // eax
  unsigned int v3; // ebx
  _QWORD *v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  ApiAvailable = Microsoft::Diagnostics::EventTranscriptManager::VerifyReadApiAvailable(this);
  v3 = ApiAvailable;
  if ( ApiAvailable >= 0 )
  {
    std::_Mutex_base::lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2144));
    v5 = (_QWORD *)*((_QWORD *)this + 278);
    if ( v5 )
    {
      sqlite3_interrupt(*v5);
      std::_Mutex_base::unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2144));
      return 0LL;
    }
    else
    {
      std::_Mutex_base::unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2144));
      return 1LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1245LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)ApiAvailable);
    return v3;
  }
}
