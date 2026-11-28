/*
 * XREFs of EQoSpParseAppMarkingSetting @ 0x1C02312A0
 * Callers:
 *     EQoSpProcessAppMarkingSettings @ 0x1C023149C (EQoSpProcessAppMarkingSettings.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSpParseAppMarkingSetting(PCWSTR SourceString)
{
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING String1; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)&String1.Length = 0LL;
  String1.Buffer = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  RtlInitUnicodeString(&String1, SourceString);
  RtlInitUnicodeString(&DestinationString, L"Ignored");
  if ( !RtlCompareUnicodeString(&String1, &DestinationString, 1u) )
  {
    EQoSpPolicyAppMarkingSetting = 0;
    return 0LL;
  }
  RtlInitUnicodeString(&DestinationString, L"Allowed");
  if ( !RtlCompareUnicodeString(&String1, &DestinationString, 1u) )
  {
    EQoSpPolicyAppMarkingSetting = 1;
    return 0LL;
  }
  return 3221225485LL;
}
