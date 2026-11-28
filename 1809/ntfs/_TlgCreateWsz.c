/*
 * XREFs of _TlgCreateWsz @ 0x1C0001008
 * Callers:
 *     EfspCanOffloadCrypto @ 0x1C005B874 (EfspCanOffloadCrypto.c)
 *     NtfsTelemetryHardLink @ 0x1C012B0C4 (NtfsTelemetryHardLink.c)
 *     NtfsTelemetryCompression @ 0x1C012B350 (NtfsTelemetryCompression.c)
 *     EfspFileRequiresEncryption @ 0x1C025035C (EfspFileRequiresEncryption.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C0255E38 (EfspIsCryptoOffloadTurnedOffByOverride.c)
 *     EEL_DplStateChange_WriteEvent @ 0x1C025ADC8 (EEL_DplStateChange_WriteEvent.c)
 *     EEL_LogInternalError @ 0x1C025AE8C (EEL_LogInternalError.c)
 *     EEL_PolicyUpdate_WriteEvent @ 0x1C025AF20 (EEL_PolicyUpdate_WriteEvent.c)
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
    pwsz = &word_1C0063D40;
  *(_QWORD *)pDesc = pwsz;
  *((_DWORD *)pDesc + 2) = 2 * v2 + 2;
}
