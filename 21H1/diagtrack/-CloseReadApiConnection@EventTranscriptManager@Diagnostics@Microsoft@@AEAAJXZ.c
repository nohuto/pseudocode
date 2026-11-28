/*
 * XREFs of ?CloseReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180012D80
 * Callers:
 *     ?Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180012984 (-Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18025C924 (-OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?FinalizeDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180012E9C (-FinalizeDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?FinalizeDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180012F3C (-FinalizeDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?FinalizeStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800130A8 (-FinalizeStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?reset@?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVSqlConnection@Diagnostics@Microsoft@@@Z @ 0x180013560 (-reset@-$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U-$default_delete@VSqlConnection@Diagn.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::CloseReadApiConnection(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  std::_Mutex_base *v2; // rbx
  std::_Mutex_base *v3; // rcx
  const char *v4; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2232);
  v3 = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2232);
  try
  {
    std::_Mutex_base::lock(v3);
    Microsoft::Diagnostics::EventTranscriptManager::FinalizeDynamicReadStatements(this);
    Microsoft::Diagnostics::EventTranscriptManager::FinalizeStaticReadStatements(this);
    Microsoft::Diagnostics::EventTranscriptManager::FinalizeDynamicReadAnalyticsStatements(this);
    std::_Mutex_base::unlock(v2);
    std::_Mutex_base::lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2144));
    if ( *((_QWORD *)this + 278) )
      std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::reset((char *)this + 2224, 0LL);
    std::_Mutex_base::unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2144));
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xF3B,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v4);
  }
  return result;
}
