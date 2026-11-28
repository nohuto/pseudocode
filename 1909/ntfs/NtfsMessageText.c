/*
 * XREFs of NtfsMessageText @ 0x1C0150258
 * Callers:
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C014EF90 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x1C0159E90 (NtfsTelemetryVolumeInfoWorkItem.c)
 *     NtfsSpecialDispatch @ 0x1C015D150 (NtfsSpecialDispatch.c)
 *     NtfsGetStrippedMessageText @ 0x1C01D933C (NtfsGetStrippedMessageText.c)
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
