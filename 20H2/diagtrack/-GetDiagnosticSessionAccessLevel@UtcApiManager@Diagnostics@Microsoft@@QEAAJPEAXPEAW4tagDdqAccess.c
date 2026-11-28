/*
 * XREFs of ?GetDiagnosticSessionAccessLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEAW4tagDdqAccessLevel@@@Z @ 0x1801C96B8
 * Callers:
 *     UtcEventTranscriptApi_GetDiagnosticSessionAccessLevel @ 0x18023B350 (UtcEventTranscriptApi_GetDiagnosticSessionAccessLevel.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetDiagnosticSessionAccessLevel(
        Microsoft::Diagnostics::UtcApiManager *this,
        _DWORD *a2,
        enum tagDdqAccessLevel *a3)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    *(_DWORD *)a3 = a2[4];
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEFB,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070006LL);
    return 2147942406LL;
  }
}
