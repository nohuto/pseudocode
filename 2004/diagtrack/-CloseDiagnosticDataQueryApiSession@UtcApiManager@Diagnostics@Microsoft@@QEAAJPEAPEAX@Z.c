/*
 * XREFs of ?CloseDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAX@Z @ 0x1801BF048
 * Callers:
 *     UtcEventTranscriptApi_CloseDiagnosticDataQueryApiSession @ 0x180239680 (UtcEventTranscriptApi_CloseDiagnosticDataQueryApiSession.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1801096E0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180110560 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801110D0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?CancelFetchOperations@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180258860 (-CancelFetchOperations@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::CloseDiagnosticDataQueryApiSession(
        Microsoft::Diagnostics::UtcApiManager *this,
        struct _GUID **a2)
{
  __int64 result; // rax
  struct _GUID *v5; // rsi
  const struct std::nothrow_t *v6; // rdx
  const char *v7; // r9
  int Operations; // eax
  _BYTE v9[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 )
  {
    v5 = *a2;
    if ( *a2 )
    {
      if ( *((_QWORD *)this + 122) )
      {
        try
        {
          std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
            (__int64)v9,
            (Microsoft::Diagnostics::UtcApiManager *)((char *)this + 896));
          if ( InlineIsEqualGUID(v5, *((const struct _GUID **)this + 122)) )
          {
            operator delete(v5, v6);
            *a2 = 0LL;
            *((_QWORD *)this + 122) = 0LL;
            Operations = Microsoft::Diagnostics::EventTranscriptManager::CancelFetchOperations(*(&xmmword_180382A20 + 1));
            if ( Operations < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xEE7,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                (const char *)(unsigned int)Operations);
            std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v9);
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              3807LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x80070006LL);
            std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v9);
            result = 2147942406LL;
          }
        }
        catch ( ... )
        {
          return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                                 retaddr,
                                 (void *)0xEEB,
                                 (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                                 v7);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          3799LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x8000FFFFLL);
        return 2147549183LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3798LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070006LL);
      return 2147942406LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3797LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070006LL);
    return 2147942406LL;
  }
  return result;
}
