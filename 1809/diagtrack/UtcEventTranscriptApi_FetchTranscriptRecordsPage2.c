/*
 * XREFs of UtcEventTranscriptApi_FetchTranscriptRecordsPage2 @ 0x1801D39D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@K@Z @ 0x18006B88C (--0UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@K@Z.c)
 *     ??1UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006C010 (--1UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?FetchTranscriptRecordsPage2@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAHKHHHHPEAPEAUtagUTC_TRANSCRIPT_RECORD_V2@@PEAK@Z @ 0x1800E1E20 (-FetchTranscriptRecordsPage2@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAHKHHHHPEAPEAUtagU.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcEventTranscriptApi_FetchTranscriptRecordsPage2(
        __int64 a1,
        const wchar_t *a2,
        int *a3,
        unsigned int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        struct tagUTC_TRANSCRIPT_RECORD_V2 **a9,
        unsigned int *a10)
{
  Microsoft::Diagnostics::UtcApiManager *v13; // rcx
  int TranscriptRecordsPage2; // eax
  unsigned int v15; // ebx
  const char *v16; // r9
  __int64 result; // rax
  _BYTE v18[4]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v19; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v19 = -2LL;
  try
  {
    Microsoft::Diagnostics::UtcWatchdogActionWrapper::UtcWatchdogActionWrapper(
      (Microsoft::Diagnostics::UtcWatchdogActionWrapper *)v18,
      0x493E0u);
    TranscriptRecordsPage2 = Microsoft::Diagnostics::UtcApiManager::FetchTranscriptRecordsPage2(
                               v13,
                               a2,
                               a3,
                               a4,
                               a5,
                               a6,
                               a7,
                               a8,
                               a9,
                               a10);
    v15 = TranscriptRecordsPage2;
    if ( TranscriptRecordsPage2 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B2,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)TranscriptRecordsPage2);
    Microsoft::Diagnostics::UtcWatchdogActionWrapper::~UtcWatchdogActionWrapper((Microsoft::Diagnostics::UtcWatchdogActionWrapper *)v18);
    result = v15;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1B2,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v16);
  }
  return result;
}
