/*
 * XREFs of ?ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z @ 0x18025D89C
 * Callers:
 *     TraceLogging::MetadataReader::ReadFields__TraceLogging::MetadataReader::TeiFromPayload_::_2_::PropertyCounter_ @ 0x18025B7A0 (TraceLogging--MetadataReader--ReadFields__TraceLogging--MetadataReader--TeiFromPayload_--_2_--Pr.c)
 *     ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z @ 0x18025DA2C (-TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1.c)
 * Callees:
 *     ??$ReadValue@E@MetadataReader@TraceLogging@@QEAAKAEAE@Z @ 0x18025BA58 (--$ReadValue@E@MetadataReader@TraceLogging@@QEAAKAEAE@Z.c)
 *     ??$ReadValue@G@MetadataReader@TraceLogging@@QEAAKAEAG@Z @ 0x18025BA80 (--$ReadValue@G@MetadataReader@TraceLogging@@QEAAKAEAG@Z.c)
 *     ??$Skip@G@MetadataReader@TraceLogging@@AEAAKG@Z @ 0x18025BAAC (--$Skip@G@MetadataReader@TraceLogging@@AEAAKG@Z.c)
 *     ?ReadName@MetadataReader@TraceLogging@@AEAAKAEAPEBD@Z @ 0x18025D99C (-ReadName@MetadataReader@TraceLogging@@AEAAKAEAPEBD@Z.c)
 *     ?ReadTags@MetadataReader@TraceLogging@@AEAAKAEAI@Z @ 0x18025D9D0 (-ReadTags@MetadataReader@TraceLogging@@AEAAKAEAI@Z.c)
 */

__int64 __fastcall TraceLogging::MetadataReader::ReadField(TraceLogging::MetadataReader *this, struct Field *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  char *v6; // rsi
  __int64 v7; // rcx
  char v8; // al
  char *v9; // r14
  TraceLogging::MetadataReader *v10; // rcx
  int v11; // ecx
  unsigned __int16 *v12; // rdx
  _QWORD *v13; // rcx
  unsigned __int16 v14; // dx
  __int16 *v16; // rdx
  __int16 v17; // ax

  if ( TraceLogging::MetadataReader::ReadName(this, (const char **)a2) )
    return 1392LL;
  v6 = (char *)(v4 + 8);
  if ( (unsigned int)TraceLogging::MetadataReader::ReadValue<unsigned char>(v5, (_BYTE *)(v4 + 8)) )
    return 1392LL;
  v8 = *v6;
  v9 = (char *)&a2[1].lpVtbl + 1;
  HIDWORD(a2[1].lpVtbl) = 0;
  if ( v8 >= 0 )
  {
    *v9 = 0;
  }
  else
  {
    if ( (unsigned int)TraceLogging::MetadataReader::ReadValue<unsigned char>(v7, (_BYTE *)&a2[1].lpVtbl + 1)
      || *v9 < 0 && TraceLogging::MetadataReader::ReadTags(v10, (unsigned int *)&a2[1].lpVtbl + 1) )
    {
      return 1392LL;
    }
    v8 = *v6;
  }
  v11 = v8 & 0x60;
  WORD1(a2[1].lpVtbl) = 0;
  if ( v11 == 32 )
  {
    if ( !(unsigned int)TraceLogging::MetadataReader::ReadValue<unsigned short>(
                          (__int64)this,
                          (_WORD *)&a2[1].lpVtbl + 1) )
    {
      if ( (*v6 & 0x7F) != 0x20 )
        return 0LL;
      v17 = *v16;
      if ( (unsigned __int16)*v16 <= 0x7Fu )
      {
        *v6 = 24;
        *v9 = v17;
        *v16 = 0;
        return 0LL;
      }
    }
    return 1392LL;
  }
  if ( v11 == 96 )
  {
    if ( (unsigned int)TraceLogging::MetadataReader::ReadValue<unsigned short>((__int64)this, &a2[3]) )
      return 1392LL;
    v14 = *v12;
    if ( v14 )
    {
      a2[2].lpVtbl = *(struct FieldVtbl **)this;
      if ( (unsigned int)TraceLogging::MetadataReader::Skip<unsigned short>(v13, v14) )
        return 1392LL;
    }
  }
  return 0LL;
}
