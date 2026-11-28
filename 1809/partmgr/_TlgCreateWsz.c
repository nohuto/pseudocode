/*
 * XREFs of _TlgCreateWsz @ 0x1C0005490
 * Callers:
 *     PmSendTelemetry @ 0x1C001F178 (PmSendTelemetry.c)
 * Callees:
 *     <none>
 */

void __stdcall TlgCreateWsz(PEVENT_DATA_DESCRIPTOR pDesc, LPCWSTR pwsz)
{
  __int64 v2; // rax

  LODWORD(v2) = 0;
  if ( pwsz )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( pwsz[v2] );
  }
  *((_DWORD *)pDesc + 3) = 0;
  if ( !pwsz )
    pwsz = (LPCWSTR)&unk_1C00112F0;
  *(_QWORD *)pDesc = pwsz;
  *((_DWORD *)pDesc + 2) = 2 * v2 + 2;
}
