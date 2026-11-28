/*
 * XREFs of ?TeiFromPayloadMSRC71868@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z @ 0x18002C1D8
 * Callers:
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x18025CAF0 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 * Callees:
 *     ?TeiCheckRecurse@MetadataReader@TraceLogging@@CA_NAEBU_TRACE_EVENT_INFO@@I_N@Z @ 0x18002C110 (-TeiCheckRecurse@MetadataReader@TraceLogging@@CA_NAEBU_TRACE_EVENT_INFO@@I_N@Z.c)
 *     ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z @ 0x18025DA2C (-TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1.c)
 */

__int64 __fastcall TraceLogging::MetadataReader::TeiFromPayloadMSRC71868(
        struct _TRACE_EVENT_INFO *a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        const struct _EVENT_RECORD *a4,
        unsigned __int16 *a5)
{
  unsigned int v6; // r10d
  __int64 v7; // r9
  bool i; // zf

  v6 = TraceLogging::MetadataReader::TeiFromPayload(a1, a2, a3, a4, a5);
  if ( !v6 )
  {
    v7 = 0LL;
    for ( i = a1->TopLevelPropertyCount == 0; !i; i = (_DWORD)v7 == a1->TopLevelPropertyCount )
    {
      if ( (a1->EventPropertyInfoArray[v7].Flags & 1) != 0 && !TraceLogging::MetadataReader::TeiCheckRecurse(a1, v7, 0) )
        return 13;
      v7 = (unsigned int)(v7 + 1);
    }
  }
  return v6;
}
