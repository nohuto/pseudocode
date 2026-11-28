/*
 * XREFs of UtcEventTranscriptApi_FetchTranscriptRecordPayload @ 0x1801D3910
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@K@Z @ 0x18006B88C (--0UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@K@Z.c)
 *     ??1UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006C010 (--1UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?FetchTranscriptRecordPayload@UtcApiManager@Diagnostics@Microsoft@@QEAAJHPEAPEA_W@Z @ 0x1800E1C7C (-FetchTranscriptRecordPayload@UtcApiManager@Diagnostics@Microsoft@@QEAAJHPEAPEA_W@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcEventTranscriptApi_FetchTranscriptRecordPayload(__int64 a1, unsigned int a2, wchar_t **a3)
{
  Microsoft::Diagnostics::UtcApiManager *v5; // rcx
  int TranscriptRecordPayload; // eax
  unsigned int v7; // ebx
  const char *v8; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v11; // [rsp+58h] [rbp+20h] BYREF

  try
  {
    Microsoft::Diagnostics::UtcWatchdogActionWrapper::UtcWatchdogActionWrapper(
      (Microsoft::Diagnostics::UtcWatchdogActionWrapper *)&v11,
      0x493E0u);
    TranscriptRecordPayload = Microsoft::Diagnostics::UtcApiManager::FetchTranscriptRecordPayload(v5, a2, a3);
    v7 = TranscriptRecordPayload;
    if ( TranscriptRecordPayload < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x183,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)TranscriptRecordPayload);
    Microsoft::Diagnostics::UtcWatchdogActionWrapper::~UtcWatchdogActionWrapper((Microsoft::Diagnostics::UtcWatchdogActionWrapper *)&v11);
    result = v7;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x183,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v8);
  }
  return result;
}
