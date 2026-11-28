/*
 * XREFs of ?ReadTags@MetadataReader@TraceLogging@@AEAAKAEAI@Z @ 0x18025D9D0
 * Callers:
 *     TraceLogging::MetadataReader::ReadFields__TraceLogging::MetadataReader::TeiFromPayload_::_2_::PropertyCounter_ @ 0x18025B7A0 (TraceLogging--MetadataReader--ReadFields__TraceLogging--MetadataReader--TeiFromPayload_--_2_--Pr.c)
 *     ?ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z @ 0x18025D89C (-ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z.c)
 * Callees:
 *     ??$ReadValue@E@MetadataReader@TraceLogging@@QEAAKAEAE@Z @ 0x18025BA58 (--$ReadValue@E@MetadataReader@TraceLogging@@QEAAKAEAE@Z.c)
 */

__int64 __fastcall TraceLogging::MetadataReader::ReadTags(TraceLogging::MetadataReader *this, unsigned int *a2)
{
  TraceLogging::MetadataReader *v2; // r11
  unsigned int v3; // r9d
  _DWORD *v4; // r10
  char v6; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  v2 = this;
  while ( !(unsigned int)TraceLogging::MetadataReader::ReadValue<unsigned char>((__int64)v2, &v6) )
  {
    if ( v3 <= 0x15 )
      *v4 |= (v6 & 0x7F) << (21 - v3);
    if ( v6 >= 0 )
      return 0LL;
  }
  return 1392LL;
}
