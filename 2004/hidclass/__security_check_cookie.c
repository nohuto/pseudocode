/*
 * XREFs of __security_check_cookie @ 0x1C000FC40
 * Callers:
 *     HidpFdoRegisterWithPoFx @ 0x1C000D240 (HidpFdoRegisterWithPoFx.c)
 *     HidpRegisterSleepstudyBlockerReasons @ 0x1C000D390 (HidpRegisterSleepstudyBlockerReasons.c)
 *     HidpRegisterSleepstudyBlockerReason @ 0x1C000D710 (HidpRegisterSleepstudyBlockerReason.c)
 *     HidpGetDeviceFlags @ 0x1C000D8F0 (HidpGetDeviceFlags.c)
 *     HidpRestrictAccess @ 0x1C000DDA0 (HidpRestrictAccess.c)
 *     McTemplateK0_EtwWriteTransfer @ 0x1C00103F8 (McTemplateK0_EtwWriteTransfer.c)
 *     TraceLoggingPrivilegeNotFoundForCreateWithSFAC @ 0x1C001043C (TraceLoggingPrivilegeNotFoundForCreateWithSFAC.c)
 *     McTemplateK0phhhqbr4_EtwWriteTransfer @ 0x1C0011364 (McTemplateK0phhhqbr4_EtwWriteTransfer.c)
 *     HidpFdoNotifySystemInputSuppression @ 0x1C001156C (HidpFdoNotifySystemInputSuppression.c)
 *     TraceLoggingStateExit_Dx_NoWake @ 0x1C0011CBC (TraceLoggingStateExit_Dx_NoWake.c)
 *     TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake @ 0x1C0011DD8 (TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake.c)
 *     __GSHandlerCheckCommon @ 0x1C0011F6C (__GSHandlerCheckCommon.c)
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
 *     HidpEtwRundown @ 0x1C0017B84 (HidpEtwRundown.c)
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
 *     HidpFdoWaitWakeComplete @ 0x1C001CA60 (HidpFdoWaitWakeComplete.c)
 *     TraceLoggingWaitWakeCompletedInSuppressInput @ 0x1C001D324 (TraceLoggingWaitWakeCompletedInSuppressInput.c)
 *     TraceLoggingInputSuppressionEntry @ 0x1C001DA18 (TraceLoggingInputSuppressionEntry.c)
 *     TraceLoggingPoFxRegisterDeviceFailed @ 0x1C001DB30 (TraceLoggingPoFxRegisterDeviceFailed.c)
 *     TraceLoggingStateMachineUnhandledEvent @ 0x1C001E000 (TraceLoggingStateMachineUnhandledEvent.c)
 *     TraceLoggingDeviceResetNotificationFailed @ 0x1C001ED28 (TraceLoggingDeviceResetNotificationFailed.c)
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x1C002D008 (TraceLoggingRegisterEx_EtwRegister_EtwSetInformation.c)
 *     HidpQueryIdForClientPdo @ 0x1C002E0C0 (HidpQueryIdForClientPdo.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C002F2A0 (HidpFdoConfigureIdleSettings.c)
 *     AllocateDeviceRecorderLog @ 0x1C0031280 (AllocateDeviceRecorderLog.c)
 *     HidpRegisterDeviceInterface @ 0x1C0031BB0 (HidpRegisterDeviceInterface.c)
 *     SubstituteBusNames @ 0x1C0033410 (SubstituteBusNames.c)
 *     AllocateGlobalRecorderLog @ 0x1C0033DE4 (AllocateGlobalRecorderLog.c)
 *     SetPnpFailureDescription @ 0x1C00357F0 (SetPnpFailureDescription.c)
 *     AuxKlibQueryModuleInformation @ 0x1C0036594 (AuxKlibQueryModuleInformation.c)
 * Callees:
 *     <none>
 */

void __cdecl _security_check_cookie(uintptr_t StackCookie)
{
  __int64 v1; // rcx

  if ( StackCookie != _security_cookie )
ReportFailure:
    _report_gsfailure(StackCookie);
  v1 = __ROL8__(StackCookie, 16);
  if ( (_WORD)v1 )
  {
    StackCookie = __ROR8__(v1, 16);
    goto ReportFailure;
  }
}
