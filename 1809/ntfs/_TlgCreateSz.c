/*
 * XREFs of _TlgCreateSz @ 0x1C00509A4
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C00619F0 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     NtfsTelemetryUsnCreate @ 0x1C0220714 (NtfsTelemetryUsnCreate.c)
 *     NtfsTelemetryUsnDelete @ 0x1C0220984 (NtfsTelemetryUsnDelete.c)
 *     NtfsTelemetryUsnEnableRanges @ 0x1C0220DE8 (NtfsTelemetryUsnEnableRanges.c)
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
    psz = byte_1C0063F58;
  *((_DWORD *)pDesc + 3) = 0;
  *(_QWORD *)pDesc = psz;
  *((_DWORD *)pDesc + 2) = v2 + 1;
}
