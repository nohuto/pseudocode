/*
 * XREFs of CopyDeviceRelations @ 0x1C0027CCC
 * Callers:
 *     HidpQueryDeviceRelations @ 0x1C002838C (HidpQueryDeviceRelations.c)
 * Callees:
 *     MemDup @ 0x1C000DD08 (MemDup.c)
 *     TraceLoggingCopyDeviceRelationsFailed @ 0x1C000DF9C (TraceLoggingCopyDeviceRelationsFailed.c)
 */

void *__fastcall CopyDeviceRelations(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  void *v2; // rbx
  unsigned __int64 v3; // rax

  v2 = 0LL;
  if ( !a1
    || (a2 = 0xFFFFFFFFLL, v3 = 8LL * a1->LevelPlus1, v3 > 0xFFFFFFFF)
    || (int)v3 + 16 < (unsigned int)v3
    || (v2 = MemDup((__int64)a1, a1, (int)v3 + 16)) == 0LL )
  {
    TraceLoggingCopyDeviceRelationsFailed(a1, a2);
  }
  return v2;
}
