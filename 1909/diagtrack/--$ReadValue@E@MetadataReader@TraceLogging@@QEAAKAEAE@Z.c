/*
 * XREFs of ??$ReadValue@E@MetadataReader@TraceLogging@@QEAAKAEAE@Z @ 0x1802884FC
 * Callers:
 *     ?ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z @ 0x18028A2CC (-ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z.c)
 *     ?ReadTags@MetadataReader@TraceLogging@@AEAAKAEAI@Z @ 0x18028A400 (-ReadTags@MetadataReader@TraceLogging@@AEAAKAEAI@Z.c)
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
