/*
 * XREFs of NtfsBuildExtendName @ 0x1C01146B8
 * Callers:
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C00D8EDC (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsBuildExtendName(PUNICODE_STRING Destination, PCUNICODE_STRING Source, char a3)
{
  USHORT v6; // ax
  WCHAR *PoolWithTag; // rax

  Destination->Length = 0;
  v6 = Source->Length + 18;
  Destination->MaximumLength = v6;
  if ( a3 )
  {
    v6 += 24;
    Destination->MaximumLength = v6;
  }
  PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(PoolType, v6, 0x7346744Eu);
  Destination->Buffer = PoolWithTag;
  if ( PoolWithTag )
  {
    RtlCopyUnicodeString(Destination, &stru_1C0067210);
    RtlAppendUnicodeToString(Destination, L"\\");
    if ( a3 )
    {
      RtlAppendUnicodeStringToString(Destination, &NtfsTxfRmMetadataName);
      RtlAppendUnicodeToString(Destination, L"\\");
    }
    RtlAppendUnicodeStringToString(Destination, Source);
    return 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2237452LL);
    return 3221225626LL;
  }
}
