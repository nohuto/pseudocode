/*
 * XREFs of UtcApi_QueryDiagnosticCollectionState @ 0x1801D2F40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@K@Z @ 0x18006B88C (--0UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@K@Z.c)
 *     ??1UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006C010 (--1UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?QueryDiagnosticCollectionState@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAUtagDIAGNOSTIC_COLLECTION_STATE@@PEAK@Z @ 0x1800E5B20 (-QueryDiagnosticCollectionState@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAUtagDIAGNOSTIC_C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcApi_QueryDiagnosticCollectionState(
        __int64 a1,
        struct tagDIAGNOSTIC_COLLECTION_STATE **a2,
        unsigned int *a3)
{
  Microsoft::Diagnostics::UtcApiManager *v5; // rcx
  int DiagnosticCollectionState; // eax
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
    DiagnosticCollectionState = Microsoft::Diagnostics::UtcApiManager::QueryDiagnosticCollectionState(v5, a2, a3);
    v7 = DiagnosticCollectionState;
    if ( DiagnosticCollectionState < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1EC,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)DiagnosticCollectionState);
    Microsoft::Diagnostics::UtcWatchdogActionWrapper::~UtcWatchdogActionWrapper((Microsoft::Diagnostics::UtcWatchdogActionWrapper *)&v11);
    result = v7;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1EC,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v8);
  }
  return result;
}
