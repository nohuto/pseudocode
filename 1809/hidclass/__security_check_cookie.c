/*
 * XREFs of __security_check_cookie @ 0x1C000B880
 * Callers:
 *     HidpFdoRegisterWithPoFx @ 0x1C000972C (HidpFdoRegisterWithPoFx.c)
 *     HidpRegisterSleepstudyBlockerReasons @ 0x1C0009840 (HidpRegisterSleepstudyBlockerReasons.c)
 *     HidpRegisterSleepstudyBlockerReason @ 0x1C0009AD0 (HidpRegisterSleepstudyBlockerReason.c)
 *     HidpGetDeviceFlags @ 0x1C0009C70 (HidpGetDeviceFlags.c)
 *     HidpRestrictAccess @ 0x1C000AC90 (HidpRestrictAccess.c)
 *     QueryFeatureOverride @ 0x1C000B9C8 (QueryFeatureOverride.c)
 *     __GSHandlerCheckCommon @ 0x1C000BC6C (__GSHandlerCheckCommon.c)
 *     TraceLoggingDerefDriverExtFailed @ 0x1C0012954 (TraceLoggingDerefDriverExtFailed.c)
 *     TraceLoggingEnqueueDriverExtFailed @ 0x1C00129B0 (TraceLoggingEnqueueDriverExtFailed.c)
 *     TraceLoggingIoAllocateDriverObjectExtensionFailed @ 0x1C0012A54 (TraceLoggingIoAllocateDriverObjectExtensionFailed.c)
 *     TraceLoggingRefDriverExtFailed @ 0x1C0012AD0 (TraceLoggingRefDriverExtFailed.c)
 *     TraceLoggingRevisionMismatch @ 0x1C0012B2C (TraceLoggingRevisionMismatch.c)
 *     TraceLoggingWppRecorderFailed @ 0x1C0012BE4 (TraceLoggingWppRecorderFailed.c)
 *     TraceLoggingZwOpenKeyFailed @ 0x1C0013074 (TraceLoggingZwOpenKeyFailed.c)
 *     TraceLoggingCollectionFileClose @ 0x1C0013674 (TraceLoggingCollectionFileClose.c)
 *     TraceLoggingIrpCloseFailed @ 0x1C001384C (TraceLoggingIrpCloseFailed.c)
 *     TraceLoggingIrpCreateFailed @ 0x1C0013908 (TraceLoggingIrpCreateFailed.c)
 *     TraceLoggingIrpInternalIoctlFailed @ 0x1C00139C4 (TraceLoggingIrpInternalIoctlFailed.c)
 *     TraceLoggingIrpIoctlFailed @ 0x1C0013A98 (TraceLoggingIrpIoctlFailed.c)
 *     TraceLoggingInterruptReadCompleteFailed @ 0x1C0014F9C (TraceLoggingInterruptReadCompleteFailed.c)
 *     TraceLoggingIoAllocateIrpFailed @ 0x1C0015058 (TraceLoggingIoAllocateIrpFailed.c)
 *     TraceLoggingIoAllocateWorkItemFailed @ 0x1C0015774 (TraceLoggingIoAllocateWorkItemFailed.c)
 *     HidpEtwRundown @ 0x1C0015C28 (HidpEtwRundown.c)
 *     McTemplateK0 @ 0x1C0016894 (McTemplateK0.c)
 *     McTemplateK0phhhqbr4 @ 0x1C00168D4 (McTemplateK0phhhqbr4.c)
 *     TraceLoggingCopyDeviceRelationsFailed @ 0x1C0016A04 (TraceLoggingCopyDeviceRelationsFailed.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C0016A60 (TraceLoggingGetClassCollectionFailed.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C0016B24 (TraceLoggingGetCollectionDescFailed.c)
 *     TraceLoggingGetImageBaseFailed @ 0x1C0016BE8 (TraceLoggingGetImageBaseFailed.c)
 *     TraceLoggingGetReportIdentifierFailed @ 0x1C0016C60 (TraceLoggingGetReportIdentifierFailed.c)
 *     TraceLoggingGetSetReportFailed @ 0x1C0016D34 (TraceLoggingGetSetReportFailed.c)
 *     TraceLoggingIrqlTooHigh @ 0x1C0016E20 (TraceLoggingIrqlTooHigh.c)
 *     TraceLoggingParserError @ 0x1C0016EDC (TraceLoggingParserError.c)
 *     TraceLoggingParserErrorWithParam @ 0x1C0016F98 (TraceLoggingParserErrorWithParam.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C0017070 (TraceLoggingStrSafeOverflow.c)
 *     TraceLoggingAddDeviceFailed @ 0x1C001910C (TraceLoggingAddDeviceFailed.c)
 *     TraceLoggingCreateFdoFailed @ 0x1C00191AC (TraceLoggingCreateFdoFailed.c)
 *     TraceLoggingCreatePdoFailed @ 0x1C001924C (TraceLoggingCreatePdoFailed.c)
 *     TraceLoggingIntegerOverflow @ 0x1C001932C (TraceLoggingIntegerOverflow.c)
 *     TraceLoggingIoRegisterDeviceInterfaceFailed @ 0x1C0019448 (TraceLoggingIoRegisterDeviceInterfaceFailed.c)
 *     TraceLoggingNoCollectionDescriptor @ 0x1C0019540 (TraceLoggingNoCollectionDescriptor.c)
 *     TraceLoggingNoTopLevelCollection @ 0x1C0019604 (TraceLoggingNoTopLevelCollection.c)
 *     TraceLoggingPreparsedDataLengthTruncated @ 0x1C00196BC (TraceLoggingPreparsedDataLengthTruncated.c)
 *     TraceLoggingStartDeviceFailed @ 0x1C0019840 (TraceLoggingStartDeviceFailed.c)
 *     HidpFdoWaitWakeComplete @ 0x1C001A340 (HidpFdoWaitWakeComplete.c)
 *     TraceLoggingWaitWakeCompletedInSuppressInput @ 0x1C001A830 (TraceLoggingWaitWakeCompletedInSuppressInput.c)
 *     HidpFdoNotifyInputSuppression @ 0x1C001AC00 (HidpFdoNotifyInputSuppression.c)
 *     TraceLoggingInputSuppressionEntry @ 0x1C001B194 (TraceLoggingInputSuppressionEntry.c)
 *     TraceLoggingPoFxRegisterDeviceFailed @ 0x1C001B2A8 (TraceLoggingPoFxRegisterDeviceFailed.c)
 *     TraceLoggingStateMachineUnhandledEvent @ 0x1C001BF30 (TraceLoggingStateMachineUnhandledEvent.c)
 *     TraceLoggingDeviceResetNotificationFailed @ 0x1C001CA34 (TraceLoggingDeviceResetNotificationFailed.c)
 *     HidpQueryIdForClientPdo @ 0x1C002B640 (HidpQueryIdForClientPdo.c)
 *     AllocateDeviceRecorderLog @ 0x1C002CF30 (AllocateDeviceRecorderLog.c)
 *     SubstituteBusNames @ 0x1C002D6F0 (SubstituteBusNames.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C002D9C0 (HidpFdoConfigureIdleSettings.c)
 *     HidpRegisterDeviceInterface @ 0x1C002EF90 (HidpRegisterDeviceInterface.c)
 *     TraceLoggingRegisterEx @ 0x1C002F8B8 (TraceLoggingRegisterEx.c)
 *     AllocateGlobalRecorderLog @ 0x1C002F954 (AllocateGlobalRecorderLog.c)
 *     SetPnpFailureDescription @ 0x1C0032D10 (SetPnpFailureDescription.c)
 *     AuxKlibQueryModuleInformation @ 0x1C0033968 (AuxKlibQueryModuleInformation.c)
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
