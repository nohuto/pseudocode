/*
 * XREFs of ?TeiCheckRecurse@MetadataReader@TraceLogging@@CA_NAEBU_TRACE_EVENT_INFO@@I_N@Z @ 0x1802A3508
 * Callers:
 *     ?TeiFromPayloadMSRC71868@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_RECORD@@PEAG@Z @ 0x180052E90 (-TeiFromPayloadMSRC71868@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_.c)
 *     ?TeiCheckRecurse@MetadataReader@TraceLogging@@CA_NAEBU_TRACE_EVENT_INFO@@I_N@Z @ 0x1802A3508 (-TeiCheckRecurse@MetadataReader@TraceLogging@@CA_NAEBU_TRACE_EVENT_INFO@@I_N@Z.c)
 * Callees:
 *     ?TeiCheckRecurse@MetadataReader@TraceLogging@@CA_NAEBU_TRACE_EVENT_INFO@@I_N@Z @ 0x1802A3508 (-TeiCheckRecurse@MetadataReader@TraceLogging@@CA_NAEBU_TRACE_EVENT_INFO@@I_N@Z.c)
 */

char __fastcall TraceLogging::MetadataReader::TeiCheckRecurse(const struct _TRACE_EVENT_INFO *a1, int a2, char a3)
{
  PROPERTY_FLAGS Flags; // eax
  USHORT OutType; // ax
  bool v6; // r14
  unsigned int InType; // esi
  unsigned int v8; // ebp

  Flags = a1->EventPropertyInfoArray[a2].Flags;
  if ( (Flags & 1) != 0 )
  {
    if ( !a3 && a1->EventPropertyInfoArray[a2].count == 1 && (Flags & 0x24) == 0 )
    {
      OutType = a1->EventPropertyInfoArray[a2].nonStructType.OutType;
      v6 = 0;
      goto LABEL_7;
    }
    OutType = a1->EventPropertyInfoArray[a2].nonStructType.OutType;
    v6 = 1;
    if ( OutType )
    {
LABEL_7:
      InType = a1->EventPropertyInfoArray[a2].nonStructType.InType;
      v8 = InType + OutType;
      while ( InType != v8 )
      {
        if ( !TraceLogging::MetadataReader::TeiCheckRecurse(a1, InType, v6) )
          return 0;
        ++InType;
      }
      return 1;
    }
  }
  else if ( !a3
         || a1->EventPropertyInfoArray[a2].nonStructType.InType
         && (a1->EventPropertyInfoArray[a2].count || (Flags & 4) != 0) )
  {
    return 1;
  }
  return 0;
}
