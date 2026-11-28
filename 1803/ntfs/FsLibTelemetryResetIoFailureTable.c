/*
 * XREFs of FsLibTelemetryResetIoFailureTable @ 0x1C0117338
 * Callers:
 *     FsLibTelemetrySummarizeIoFailureTable @ 0x1C00A5490 (FsLibTelemetrySummarizeIoFailureTable.c)
 *     NtfsDeletePerVolumeTelemetry @ 0x1C0125E7C (NtfsDeletePerVolumeTelemetry.c)
 * Callees:
 *     memset @ 0x1C002D340 (memset.c)
 */

void *__fastcall FsLibTelemetryResetIoFailureTable(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  void *result; // rax

  if ( *(_QWORD *)a1 )
  {
    v2 = 0LL;
    v3 = 64LL;
    do
    {
      RtlFreeUnicodeString((PUNICODE_STRING)(v2 + *(_QWORD *)a1 + 40LL));
      RtlFreeUnicodeString((PUNICODE_STRING)(v2 + *(_QWORD *)a1 + 24LL));
      result = memset((void *)(v2 + *(_QWORD *)a1), 0, 0x58uLL);
      v2 += 88LL;
      --v3;
    }
    while ( v3 );
  }
  *(_DWORD *)(a1 + 40) = 0;
  return result;
}
