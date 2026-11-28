/*
 * XREFs of _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000103C
 * Callers:
 *     TraceLoggingPrivilegeNotFoundForCreateWithSFAC @ 0x1C001043C (TraceLoggingPrivilegeNotFoundForCreateWithSFAC.c)
 *     TraceLoggingStateExit_Dx_NoWake @ 0x1C0011CBC (TraceLoggingStateExit_Dx_NoWake.c)
 *     TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake @ 0x1C0011DD8 (TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake.c)
 *     TraceLoggingDerefDriverExtFailed @ 0x1C0014940 (TraceLoggingDerefDriverExtFailed.c)
 *     TraceLoggingEnqueueDriverExtFailed @ 0x1C001499C (TraceLoggingEnqueueDriverExtFailed.c)
 *     TraceLoggingIoAllocateDriverObjectExtensionFailed @ 0x1C0014A44 (TraceLoggingIoAllocateDriverObjectExtensionFailed.c)
 *     TraceLoggingRefDriverExtFailed @ 0x1C0014AC0 (TraceLoggingRefDriverExtFailed.c)
 *     TraceLoggingRevisionMismatch @ 0x1C0014B1C (TraceLoggingRevisionMismatch.c)
 *     TraceLoggingWppRecorderFailed @ 0x1C0014BD8 (TraceLoggingWppRecorderFailed.c)
 *     TraceLoggingZwOpenKeyFailed @ 0x1C00150E8 (TraceLoggingZwOpenKeyFailed.c)
 *     TraceLoggingCollectionFileClose @ 0x1C001575C (TraceLoggingCollectionFileClose.c)
 *     TraceLoggingIrpCloseFailed @ 0x1C0015940 (TraceLoggingIrpCloseFailed.c)
 *     TraceLoggingIrpCreateFailed @ 0x1C00159FC (TraceLoggingIrpCreateFailed.c)
 *     TraceLoggingIrpInternalIoctlFailed @ 0x1C0015AB8 (TraceLoggingIrpInternalIoctlFailed.c)
 *     TraceLoggingIrpIoctlFailed @ 0x1C0015B90 (TraceLoggingIrpIoctlFailed.c)
 *     TraceLoggingInterruptReadCompleteFailed @ 0x1C0017084 (TraceLoggingInterruptReadCompleteFailed.c)
 *     TraceLoggingIoAllocateIrpFailed @ 0x1C0017140 (TraceLoggingIoAllocateIrpFailed.c)
 *     TraceLoggingIoAllocateWorkItemFailed @ 0x1C001775C (TraceLoggingIoAllocateWorkItemFailed.c)
 *     TraceLoggingCopyDeviceRelationsFailed @ 0x1C0018D34 (TraceLoggingCopyDeviceRelationsFailed.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C0018D90 (TraceLoggingGetClassCollectionFailed.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C0018E54 (TraceLoggingGetCollectionDescFailed.c)
 *     TraceLoggingGetImageBaseFailed @ 0x1C0018F18 (TraceLoggingGetImageBaseFailed.c)
 *     TraceLoggingGetReportIdentifierFailed @ 0x1C0018F90 (TraceLoggingGetReportIdentifierFailed.c)
 *     TraceLoggingGetSetReportFailed @ 0x1C0019064 (TraceLoggingGetSetReportFailed.c)
 *     TraceLoggingIrqlTooHigh @ 0x1C0019154 (TraceLoggingIrqlTooHigh.c)
 *     TraceLoggingParserError @ 0x1C0019210 (TraceLoggingParserError.c)
 *     TraceLoggingParserErrorWithParam @ 0x1C00192CC (TraceLoggingParserErrorWithParam.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C00193A8 (TraceLoggingStrSafeOverflow.c)
 *     TraceLoggingAddDeviceFailed @ 0x1C001B558 (TraceLoggingAddDeviceFailed.c)
 *     TraceLoggingCreateFdoFailed @ 0x1C001B5FC (TraceLoggingCreateFdoFailed.c)
 *     TraceLoggingCreatePdoFailed @ 0x1C001B6A0 (TraceLoggingCreatePdoFailed.c)
 *     TraceLoggingIntegerOverflow @ 0x1C001B780 (TraceLoggingIntegerOverflow.c)
 *     TraceLoggingIoRegisterDeviceInterfaceFailed @ 0x1C001B89C (TraceLoggingIoRegisterDeviceInterfaceFailed.c)
 *     TraceLoggingNoCollectionDescriptor @ 0x1C001B994 (TraceLoggingNoCollectionDescriptor.c)
 *     TraceLoggingNoTopLevelCollection @ 0x1C001BA58 (TraceLoggingNoTopLevelCollection.c)
 *     TraceLoggingPreparsedDataLengthTruncated @ 0x1C001BB10 (TraceLoggingPreparsedDataLengthTruncated.c)
 *     TraceLoggingStartDeviceFailed @ 0x1C001BC98 (TraceLoggingStartDeviceFailed.c)
 *     TraceLoggingWaitWakeCompletedInSuppressInput @ 0x1C001D324 (TraceLoggingWaitWakeCompletedInSuppressInput.c)
 *     TraceLoggingInputSuppressionEntry @ 0x1C001DA18 (TraceLoggingInputSuppressionEntry.c)
 *     TraceLoggingPoFxRegisterDeviceFailed @ 0x1C001DB30 (TraceLoggingPoFxRegisterDeviceFailed.c)
 *     TraceLoggingStateMachineUnhandledEvent @ 0x1C001E000 (TraceLoggingStateMachineUnhandledEvent.c)
 *     TraceLoggingDeviceResetNotificationFailed @ 0x1C001ED28 (TraceLoggingDeviceResetNotificationFailed.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall tlgWriteTransfer_EtwWriteTransfer(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  UserData->Ptr = (unsigned __int64)EventInformation;
  UserData->Size = *(unsigned __int16 *)EventInformation;
  UserData[1].Ptr = (unsigned __int64)(a2 + 11);
  UserData->Reserved = 2;
  UserData[1].Size = *(unsigned __int16 *)(a2 + 11);
  UserData[1].Reserved = 1;
  return EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, UserDataCount, UserData);
}
