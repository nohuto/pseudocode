/*
 * XREFs of NtfsMessageText @ 0x1C0120F6C
 * Callers:
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C011D880 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x1C013B490 (NtfsTelemetryVolumeInfoWorkItem.c)
 *     NtfsSpecialDispatch @ 0x1C013E150 (NtfsSpecialDispatch.c)
 *     NtfsGetStrippedMessageText @ 0x1C01ABAAC (NtfsGetStrippedMessageText.c)
 * Callees:
 *     <none>
 */

BYTE *__fastcall NtfsMessageText(ULONG MessageId)
{
  PMESSAGE_RESOURCE_ENTRY MessageResourceEntry; // [rsp+48h] [rbp+10h] BYREF

  if ( RtlFindMessage(DriverObject->DriverStart, 0xBu, 0x800u, MessageId, &MessageResourceEntry) < 0 )
    return 0LL;
  else
    return MessageResourceEntry->Text;
}
