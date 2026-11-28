/*
 * XREFs of ??$ReadValue@E@MetadataReader@TraceLogging@@QEAAKAEAE@Z @ 0x1801F0C10
 * Callers:
 *     ?ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z @ 0x1801F29F8 (-ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z.c)
 *     ?ReadTags@MetadataReader@TraceLogging@@AEAAKAEAI@Z @ 0x1801F2B2C (-ReadTags@MetadataReader@TraceLogging@@AEAAKAEAI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TraceLogging::MetadataReader::ReadValue<unsigned char>(__int64 a1, _BYTE *a2)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 8) == *(_QWORD *)a1 )
    return 1392LL;
  *a2 = **(_BYTE **)a1;
  result = 0LL;
  ++*(_QWORD *)a1;
  return result;
}
