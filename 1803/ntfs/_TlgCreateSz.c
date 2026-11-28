/*
 * XREFs of _TlgCreateSz @ 0x1C004C8CC
 * Callers:
 *     NtfsTelemetryUsnCreate @ 0x1C01F85C4 (NtfsTelemetryUsnCreate.c)
 *     NtfsTelemetryUsnDelete @ 0x1C01F8820 (NtfsTelemetryUsnDelete.c)
 *     NtfsTelemetryUsnEnableRanges @ 0x1C01F8C70 (NtfsTelemetryUsnEnableRanges.c)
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
    psz = byte_1C005E848;
  *((_DWORD *)pDesc + 3) = 0;
  *(_QWORD *)pDesc = psz;
  *((_DWORD *)pDesc + 2) = v2 + 1;
}
