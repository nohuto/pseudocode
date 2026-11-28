/*
 * XREFs of ??$Skip@G@MetadataReader@TraceLogging@@AEAAKG@Z @ 0x18025BAAC
 * Callers:
 *     ?ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z @ 0x18025D89C (-ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z.c)
 *     ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z @ 0x18025DA2C (-TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TraceLogging::MetadataReader::Skip<unsigned short>(_QWORD *a1, unsigned __int16 a2)
{
  if ( a1[1] - *a1 < (__int64)a2 )
    return 1392LL;
  *a1 += a2;
  return 0LL;
}
