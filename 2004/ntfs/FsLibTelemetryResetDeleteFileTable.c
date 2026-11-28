/*
 * XREFs of FsLibTelemetryResetDeleteFileTable @ 0x1C010C91C
 * Callers:
 *     FsLibTelemetrySummarizeDeleteFileTable @ 0x1C010C6E0 (FsLibTelemetrySummarizeDeleteFileTable.c)
 * Callees:
 *     memset @ 0x1C0033900 (memset.c)
 */

void *__fastcall FsLibTelemetryResetDeleteFileTable(__int64 a1)
{
  void *v2; // rcx
  void *result; // rax

  if ( a1 )
  {
    v2 = *(void **)a1;
    if ( v2 )
    {
      result = memset(v2, 0, 0x578uLL);
      *(_WORD *)(a1 + 24) = 0;
      *(_QWORD *)(a1 + 8) = 0LL;
      *(_QWORD *)(a1 + 16) = 0LL;
    }
  }
  return result;
}
