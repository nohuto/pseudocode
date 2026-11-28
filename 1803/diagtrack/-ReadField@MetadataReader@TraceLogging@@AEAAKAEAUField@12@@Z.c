/*
 * XREFs of ?ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z @ 0x1801F29F8
 * Callers:
 *     TraceLogging::MetadataReader::ReadFields__TraceLogging::MetadataReader::TeiFromPayload_::_2_::PropertyCounter_ @ 0x1801F0960 (TraceLogging--MetadataReader--ReadFields__TraceLogging--MetadataReader--TeiFromPayload_--_2_--Pr.c)
 *     ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z @ 0x1801F2B80 (-TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1.c)
 * Callees:
 *     ??$ReadValue@E@MetadataReader@TraceLogging@@QEAAKAEAE@Z @ 0x1801F0C10 (--$ReadValue@E@MetadataReader@TraceLogging@@QEAAKAEAE@Z.c)
 *     ??$ReadValue@G@MetadataReader@TraceLogging@@QEAAKAEAG@Z @ 0x1801F0C34 (--$ReadValue@G@MetadataReader@TraceLogging@@QEAAKAEAG@Z.c)
 *     ??$Skip@G@MetadataReader@TraceLogging@@AEAAKG@Z @ 0x1801F0C58 (--$Skip@G@MetadataReader@TraceLogging@@AEAAKG@Z.c)
 *     ?ReadName@MetadataReader@TraceLogging@@AEAAKAEAPEBD@Z @ 0x1801F2B00 (-ReadName@MetadataReader@TraceLogging@@AEAAKAEAPEBD@Z.c)
 *     ?ReadTags@MetadataReader@TraceLogging@@AEAAKAEAI@Z @ 0x1801F2B2C (-ReadTags@MetadataReader@TraceLogging@@AEAAKAEAI@Z.c)
 */

__int64 __fastcall TraceLogging::MetadataReader::ReadField(TraceLogging::MetadataReader *this, struct Field *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  char *v7; // rsi
  __int64 v8; // rcx
  char v9; // al
  char *v10; // r14
  TraceLogging::MetadataReader *v11; // rcx
  int v12; // ecx
  unsigned __int16 *v13; // rdx
  _QWORD *v14; // rcx
  unsigned __int16 v15; // dx
  __int16 *v16; // rdx
  __int16 v17; // ax

  if ( TraceLogging::MetadataReader::ReadName(this, (const char **)a2) )
    return 1392LL;
  v7 = (char *)(v4 + 8);
  if ( (unsigned int)TraceLogging::MetadataReader::ReadValue<unsigned char>(v5, (_BYTE *)(v4 + 8)) )
    return 1392LL;
  v9 = *v7;
  v10 = (char *)&a2[1].lpVtbl + 1;
  HIDWORD(a2[1].lpVtbl) = 0;
  if ( v9 >= 0 )
  {
    *v10 = 0;
  }
  else
  {
    if ( (unsigned int)TraceLogging::MetadataReader::ReadValue<unsigned char>(v8, (_BYTE *)&a2[1].lpVtbl + 1)
      || *v10 < 0 && TraceLogging::MetadataReader::ReadTags(v11, (unsigned int *)&a2[1].lpVtbl + 1) )
    {
      return 1392LL;
    }
    v9 = *v7;
  }
  v12 = v9 & 0x60;
  WORD1(a2[1].lpVtbl) = 0;
  if ( v12 == 32 )
  {
    if ( !(unsigned int)TraceLogging::MetadataReader::ReadValue<unsigned short>(
                          (__int64)this,
                          (_WORD *)&a2[1].lpVtbl + 1) )
    {
      if ( (*v7 & 0x7F) != 0x20 )
        return 0LL;
      v17 = *v16;
      if ( (unsigned __int16)*v16 <= 0x7Fu )
      {
        *v7 = 24;
        *v10 = v17;
        *v16 = 0;
        return 0LL;
      }
    }
    return 1392LL;
  }
  if ( v12 == 96 )
  {
    if ( (unsigned int)TraceLogging::MetadataReader::ReadValue<unsigned short>((__int64)this, &a2[3]) )
      return 1392LL;
    v15 = *v13;
    if ( v15 )
    {
      a2[2].lpVtbl = *(struct FieldVtbl **)this;
      if ( (unsigned int)TraceLogging::MetadataReader::Skip<unsigned short>(v14, v15) )
        return 1392LL;
    }
  }
  return 0LL;
}
