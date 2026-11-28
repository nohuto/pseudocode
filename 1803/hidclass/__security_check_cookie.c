/*
 * XREFs of __security_check_cookie @ 0x1C0002F30
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0001E00 (HidpIrpMajorDeviceControl.c)
 *     TraceLoggingWaitWakeCompletedInSuppressInput @ 0x1C0003364 (TraceLoggingWaitWakeCompletedInSuppressInput.c)
 *     __GSHandlerCheckCommon @ 0x1C000350C (__GSHandlerCheckCommon.c)
 *     TraceLoggingDerefDriverExtFailed @ 0x1C0006744 (TraceLoggingDerefDriverExtFailed.c)
 *     TraceLoggingEnqueueDriverExtFailed @ 0x1C00067A0 (TraceLoggingEnqueueDriverExtFailed.c)
 *     TraceLoggingIoAllocateDriverObjectExtensionFailed @ 0x1C0006844 (TraceLoggingIoAllocateDriverObjectExtensionFailed.c)
 *     TraceLoggingRefDriverExtFailed @ 0x1C00068C0 (TraceLoggingRefDriverExtFailed.c)
 *     TraceLoggingRevisionMismatch @ 0x1C000691C (TraceLoggingRevisionMismatch.c)
 *     TraceLoggingWppRecorderFailed @ 0x1C00069D4 (TraceLoggingWppRecorderFailed.c)
 *     TraceLoggingZwOpenKeyFailed @ 0x1C0007118 (TraceLoggingZwOpenKeyFailed.c)
 *     TraceLoggingCollectionFileClose @ 0x1C0007A14 (TraceLoggingCollectionFileClose.c)
 *     TraceLoggingIrpCloseFailed @ 0x1C0007BEC (TraceLoggingIrpCloseFailed.c)
 *     TraceLoggingIrpCreateFailed @ 0x1C0007CA8 (TraceLoggingIrpCreateFailed.c)
 *     TraceLoggingIrpInternalIoctlFailed @ 0x1C0007D64 (TraceLoggingIrpInternalIoctlFailed.c)
 *     TraceLoggingIrpIoctlFailed @ 0x1C0007E38 (TraceLoggingIrpIoctlFailed.c)
 *     TraceLoggingIrpIoctlFailedWithStatus @ 0x1C0007F20 (TraceLoggingIrpIoctlFailedWithStatus.c)
 *     TraceLoggingInterruptReadCompleteFailed @ 0x1C000A2EC (TraceLoggingInterruptReadCompleteFailed.c)
 *     TraceLoggingIoAllocateIrpFailed @ 0x1C000A3A8 (TraceLoggingIoAllocateIrpFailed.c)
 *     TraceLoggingIoAllocateWorkItemFailed @ 0x1C000B590 (TraceLoggingIoAllocateWorkItemFailed.c)
 *     HidpEtwRundown @ 0x1C000BE40 (HidpEtwRundown.c)
 *     HidpGetDeviceFlags @ 0x1C000C0C0 (HidpGetDeviceFlags.c)
 *     HidpRegisterSleepstudyBlockerReason @ 0x1C000CD24 (HidpRegisterSleepstudyBlockerReason.c)
 *     HidpRegisterSleepstudyBlockerReasons @ 0x1C000CE3C (HidpRegisterSleepstudyBlockerReasons.c)
 *     McTemplateK0 @ 0x1C000DC10 (McTemplateK0.c)
 *     McTemplateK0phhhqb @ 0x1C000DC50 (McTemplateK0phhhqb.c)
 *     TraceLoggingCopyDeviceRelationsFailed @ 0x1C000DF9C (TraceLoggingCopyDeviceRelationsFailed.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C000DFF8 (TraceLoggingGetClassCollectionFailed.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C000E0BC (TraceLoggingGetCollectionDescFailed.c)
 *     TraceLoggingGetImageBaseFailed @ 0x1C000E180 (TraceLoggingGetImageBaseFailed.c)
 *     TraceLoggingGetReportIdentifierFailed @ 0x1C000E1F8 (TraceLoggingGetReportIdentifierFailed.c)
 *     TraceLoggingGetSetReportFailed @ 0x1C000E2CC (TraceLoggingGetSetReportFailed.c)
 *     TraceLoggingIrqlTooHigh @ 0x1C000E3B8 (TraceLoggingIrqlTooHigh.c)
 *     TraceLoggingParserError @ 0x1C000E474 (TraceLoggingParserError.c)
 *     TraceLoggingParserErrorWithParam @ 0x1C000E530 (TraceLoggingParserErrorWithParam.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C000E608 (TraceLoggingStrSafeOverflow.c)
 *     TraceLoggingAddDeviceFailed @ 0x1C0011728 (TraceLoggingAddDeviceFailed.c)
 *     TraceLoggingCreateFdoFailed @ 0x1C00117C8 (TraceLoggingCreateFdoFailed.c)
 *     TraceLoggingCreatePdoFailed @ 0x1C0011868 (TraceLoggingCreatePdoFailed.c)
 *     TraceLoggingIntegerOverflow @ 0x1C0011948 (TraceLoggingIntegerOverflow.c)
 *     TraceLoggingIoRegisterDeviceInterfaceFailed @ 0x1C0011A64 (TraceLoggingIoRegisterDeviceInterfaceFailed.c)
 *     TraceLoggingIrpPnpFailed @ 0x1C0011B5C (TraceLoggingIrpPnpFailed.c)
 *     TraceLoggingNoCollectionDescriptor @ 0x1C0011C3C (TraceLoggingNoCollectionDescriptor.c)
 *     TraceLoggingNoTopLevelCollection @ 0x1C0011D00 (TraceLoggingNoTopLevelCollection.c)
 *     TraceLoggingPreparsedDataLengthTruncated @ 0x1C0011DB8 (TraceLoggingPreparsedDataLengthTruncated.c)
 *     TraceLoggingStartDeviceFailed @ 0x1C0011F3C (TraceLoggingStartDeviceFailed.c)
 *     HidpFdoWaitWakeComplete @ 0x1C0013D60 (HidpFdoWaitWakeComplete.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0015054 (HidFdoRunTimePolicyEngine.c)
 *     HidpFdoRegisterWithPoFx @ 0x1C0015970 (HidpFdoRegisterWithPoFx.c)
 *     TraceLoggingPoFxRegisterDeviceFailed @ 0x1C0015F58 (TraceLoggingPoFxRegisterDeviceFailed.c)
 *     TraceLoggingStateMachineUnhandledEvent @ 0x1C00175C4 (TraceLoggingStateMachineUnhandledEvent.c)
 *     HidpRestrictAccess @ 0x1C0017EA8 (HidpRestrictAccess.c)
 *     TraceLoggingDeviceResetNotificationFailed @ 0x1C00190EC (TraceLoggingDeviceResetNotificationFailed.c)
 *     AllocateGlobalRecorderLog @ 0x1C00255C4 (AllocateGlobalRecorderLog.c)
 *     TraceLoggingRegisterEx @ 0x1C0025CFC (TraceLoggingRegisterEx.c)
 *     SetPnpFailureDescription @ 0x1C0028F90 (SetPnpFailureDescription.c)
 *     SubstituteBusNames @ 0x1C0029240 (SubstituteBusNames.c)
 *     AllocateDeviceRecorderLog @ 0x1C00298F0 (AllocateDeviceRecorderLog.c)
 *     HidpRegisterDeviceInterface @ 0x1C002A8DC (HidpRegisterDeviceInterface.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C002B9EC (HidpFdoConfigureIdleSettings.c)
 *     AuxKlibQueryModuleInformation @ 0x1C002C3CC (AuxKlibQueryModuleInformation.c)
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
