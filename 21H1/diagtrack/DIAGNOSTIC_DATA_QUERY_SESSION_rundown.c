/*
 * XREFs of DIAGNOSTIC_DATA_QUERY_SESSION_rundown @ 0x180238680
 * Callers:
 *     <none>
 * Callees:
 *     UtcEventTranscriptApi_CloseDiagnosticDataQueryApiSession @ 0x18023AB70 (UtcEventTranscriptApi_CloseDiagnosticDataQueryApiSession.c)
 */

__int64 __fastcall DIAGNOSTIC_DATA_QUERY_SESSION_rundown(void *a1)
{
  void *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  return UtcEventTranscriptApi_CloseDiagnosticDataQueryApiSession(&v2);
}
