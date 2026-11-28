/*
 * XREFs of _TlgCreateSz @ 0x1C0140DC0
 * Callers:
 *     TcpTraceConnectionSummary @ 0x1C013F64C (TcpTraceConnectionSummary.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C01BE590 (MicrosoftTelemetryAssertTriggeredWorker.c)
 * Callees:
 *     <none>
 */

void __stdcall TlgCreateSz(PEVENT_DATA_DESCRIPTOR pDesc, LPCSTR psz)
{
  __int64 v2; // rax

  LODWORD(v2) = 0;
  if ( psz )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( psz[v2] );
  }
  if ( !psz )
    psz = (LPCSTR)&unk_1C01D4F74;
  *((_DWORD *)pDesc + 3) = 0;
  *(_QWORD *)pDesc = psz;
  *((_DWORD *)pDesc + 2) = v2 + 1;
}
