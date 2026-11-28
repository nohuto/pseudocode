/*
 * XREFs of EQoSpParseTcpAutoTuningSetting @ 0x1C023135C
 * Callers:
 *     EQoSpProcessTcpAutoTuningSettings @ 0x1C0231554 (EQoSpProcessTcpAutoTuningSettings.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSpParseTcpAutoTuningSetting(PCWSTR SourceString)
{
  _UNICODE_STRING String2; // [rsp+20h] [rbp-20h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF

  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  *(_QWORD *)&String2.Length = 0LL;
  String2.Buffer = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  RtlInitUnicodeString(&String2, L"Off");
  if ( !RtlCompareUnicodeString(&DestinationString, &String2, 1u) )
  {
    EQoSpPolicyTcpAutoTuningSetting = 0;
    return 0LL;
  }
  RtlInitUnicodeString(&String2, L"Highly Restricted");
  if ( !RtlCompareUnicodeString(&DestinationString, &String2, 1u) )
  {
    EQoSpPolicyTcpAutoTuningSetting = 1;
    return 0LL;
  }
  RtlInitUnicodeString(&String2, L"Restricted");
  if ( !RtlCompareUnicodeString(&DestinationString, &String2, 1u) )
  {
    EQoSpPolicyTcpAutoTuningSetting = 2;
    return 0LL;
  }
  RtlInitUnicodeString(&String2, L"Normal");
  if ( !RtlCompareUnicodeString(&DestinationString, &String2, 1u) )
  {
    EQoSpPolicyTcpAutoTuningSetting = 3;
    return 0LL;
  }
  return 3221225485LL;
}
