/*
 * XREFs of ?ReadName@MetadataReader@TraceLogging@@AEAAKAEAPEBD@Z @ 0x1801F2B00
 * Callers:
 *     TraceLogging::MetadataReader::ReadFields__TraceLogging::MetadataReader::TeiFromPayload_::_2_::PropertyCounter_ @ 0x1801F0960 (TraceLogging--MetadataReader--ReadFields__TraceLogging--MetadataReader--TeiFromPayload_--_2_--Pr.c)
 *     ?ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z @ 0x1801F29F8 (-ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TraceLogging::MetadataReader::ReadName(const char **this, const char **a2)
{
  const char *v2; // rax

  *a2 = *this;
  v2 = *this;
  do
  {
    if ( !*v2 )
    {
      *this = v2 + 1;
      return 0LL;
    }
    *this = ++v2;
  }
  while ( v2 != this[1] );
  return 1392LL;
}
