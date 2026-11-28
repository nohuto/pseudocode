/*
 * XREFs of _TlgCreateWsz @ 0x1C000109C
 * Callers:
 *     EfspCanOffloadCrypto @ 0x1C0056378 (EfspCanOffloadCrypto.c)
 *     NtfsTelemetryHardLink @ 0x1C00AD750 (NtfsTelemetryHardLink.c)
 *     NtfsTelemetryCompression @ 0x1C00B0144 (NtfsTelemetryCompression.c)
 *     EfspFileRequiresEncryption @ 0x1C0226210 (EfspFileRequiresEncryption.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C022B0AC (EfspIsCryptoOffloadTurnedOffByOverride.c)
 *     EEL_DplStateChange_WriteEvent @ 0x1C022F8C0 (EEL_DplStateChange_WriteEvent.c)
 *     EEL_LogInternalError @ 0x1C022F984 (EEL_LogInternalError.c)
 *     EEL_PolicyUpdate_WriteEvent @ 0x1C022FA18 (EEL_PolicyUpdate_WriteEvent.c)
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
    pwsz = &word_1C005E810;
  *(_QWORD *)pDesc = pwsz;
  *((_DWORD *)pDesc + 2) = 2 * v2 + 2;
}
