/*
 * XREFs of NtfsGetStrippedMessageText @ 0x1C01D933C
 * Callers:
 *     NtfsBuildAttributeString @ 0x1C01D5C44 (NtfsBuildAttributeString.c)
 *     NtfsBuildPathNameForEventLog @ 0x1C01D7EFC (NtfsBuildPathNameForEventLog.c)
 *     NtfsEventLogCorruption @ 0x1C01D876C (NtfsEventLogCorruption.c)
 * Callees:
 *     NtfsMessageText @ 0x1C0150258 (NtfsMessageText.c)
 */

__int64 __fastcall NtfsGetStrippedMessageText(ULONG MessageId, PUNICODE_STRING DestinationString)
{
  unsigned __int32 Message; // esi
  BYTE *v5; // rax
  USHORT Length; // cx
  PWCH Buffer; // r8
  WCHAR v8; // dx
  PMESSAGE_RESOURCE_ENTRY v10; // [rsp+48h] [rbp+10h] BYREF

  Message = RtlFindMessage(DriverObject->DriverStart, 0xBu, 0x800u, MessageId, &v10);
  v5 = NtfsMessageText(MessageId);
  RtlInitUnicodeString(DestinationString, (PCWSTR)v5);
  Length = DestinationString->Length;
  if ( DestinationString->Length >= 2u )
  {
    Buffer = DestinationString->Buffer;
    do
    {
      v8 = Buffer[((unsigned __int64)Length >> 1) - 1];
      if ( v8 != 13 && v8 != 10 )
        break;
      Length -= 2;
      DestinationString->Length = Length;
    }
    while ( Length >= 2u );
  }
  return Message;
}
