/*
 * XREFs of _tlgCreate1Sz_wchar_t @ 0x1C002E558
 * Callers:
 *     EfspCanOffloadCrypto @ 0x1C0060BB4 (EfspCanOffloadCrypto.c)
 *     NtfsTelemetryHardLink @ 0x1C00F6F88 (NtfsTelemetryHardLink.c)
 *     NtfsTelemetryCompression @ 0x1C00F9388 (NtfsTelemetryCompression.c)
 *     EfspFileRequiresEncryption @ 0x1C0286F38 (EfspFileRequiresEncryption.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C028C970 (EfspIsCryptoOffloadTurnedOffByOverride.c)
 *     EEL_DplStateChange_WriteEvent @ 0x1C0291C68 (EEL_DplStateChange_WriteEvent.c)
 *     EEL_LogInternalError @ 0x1C0291D34 (EEL_LogInternalError.c)
 *     EEL_PolicyUpdate_WriteEvent @ 0x1C0291DD0 (EEL_PolicyUpdate_WriteEvent.c)
 * Callees:
 *     <none>
 */

void __fastcall tlgCreate1Sz_wchar_t(__int64 a1, const WCHAR *a2)
{
  __int64 v2; // rax
  int v3; // r8d

  if ( a2 )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( a2[v2] );
    v3 = 2 * v2 + 2;
  }
  else
  {
    a2 = &word_1C0069AD8;
    v3 = 2;
  }
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 8) = v3;
  *(_DWORD *)(a1 + 12) = 0;
}
