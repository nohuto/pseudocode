/*
 * XREFs of _TlgCreateWsz @ 0x1C0001DD4
 * Callers:
 *     EfspCanOffloadCrypto @ 0x1C005BCF4 (EfspCanOffloadCrypto.c)
 *     NtfsTelemetryHardLink @ 0x1C00B2A14 (NtfsTelemetryHardLink.c)
 *     NtfsTelemetryCompression @ 0x1C0126478 (NtfsTelemetryCompression.c)
 *     EfspFileRequiresEncryption @ 0x1C025B2B0 (EfspFileRequiresEncryption.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C0260CE8 (EfspIsCryptoOffloadTurnedOffByOverride.c)
 *     EEL_DplStateChange_WriteEvent @ 0x1C02658CC (EEL_DplStateChange_WriteEvent.c)
 *     EEL_LogInternalError @ 0x1C0265990 (EEL_LogInternalError.c)
 *     EEL_PolicyUpdate_WriteEvent @ 0x1C0265A24 (EEL_PolicyUpdate_WriteEvent.c)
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
    pwsz = &word_1C00639F8;
  *(_QWORD *)pDesc = pwsz;
  *((_DWORD *)pDesc + 2) = 2 * v2 + 2;
}
