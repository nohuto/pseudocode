/*
 * XREFs of FsLibTelemetryResetIoFailureTable @ 0x1C0157EAC
 * Callers:
 *     FsLibTelemetrySummarizeIoFailureTable @ 0x1C0157DB4 (FsLibTelemetrySummarizeIoFailureTable.c)
 *     NtfsDeletePerVolumeTelemetry @ 0x1C01643BC (NtfsDeletePerVolumeTelemetry.c)
 * Callees:
 *     memset @ 0x1C0033A80 (memset.c)
 */

void *__fastcall FsLibTelemetryResetIoFailureTable(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  void *result; // rax

  if ( a1 && *(_QWORD *)a1 )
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
    *(_DWORD *)(a1 + 40) = 0;
    *(_DWORD *)(a1 + 20) = 0;
    *(_DWORD *)(a1 + 8) = 0;
    *(_DWORD *)(a1 + 12) = 0;
    *(_DWORD *)(a1 + 16) = 0;
  }
  return result;
}
