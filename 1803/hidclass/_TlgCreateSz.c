/*
 * XREFs of _TlgCreateSz @ 0x1C0002ED0
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0001E00 (HidpIrpMajorDeviceControl.c)
 *     TraceLoggingCollectionFileClose @ 0x1C0007A14 (TraceLoggingCollectionFileClose.c)
 *     TraceLoggingIrpCloseFailed @ 0x1C0007BEC (TraceLoggingIrpCloseFailed.c)
 *     TraceLoggingIrpCreateFailed @ 0x1C0007CA8 (TraceLoggingIrpCreateFailed.c)
 *     TraceLoggingIrpInternalIoctlFailed @ 0x1C0007D64 (TraceLoggingIrpInternalIoctlFailed.c)
 *     TraceLoggingIrpIoctlFailed @ 0x1C0007E38 (TraceLoggingIrpIoctlFailed.c)
 *     TraceLoggingInterruptReadCompleteFailed @ 0x1C000A2EC (TraceLoggingInterruptReadCompleteFailed.c)
 *     TraceLoggingGetSetReportFailed @ 0x1C000E2CC (TraceLoggingGetSetReportFailed.c)
 *     TraceLoggingIrqlTooHigh @ 0x1C000E3B8 (TraceLoggingIrqlTooHigh.c)
 *     TraceLoggingParserError @ 0x1C000E474 (TraceLoggingParserError.c)
 *     TraceLoggingParserErrorWithParam @ 0x1C000E530 (TraceLoggingParserErrorWithParam.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C000E608 (TraceLoggingStrSafeOverflow.c)
 *     TraceLoggingIntegerOverflow @ 0x1C0011948 (TraceLoggingIntegerOverflow.c)
 *     TraceLoggingDeviceResetNotificationFailed @ 0x1C00190EC (TraceLoggingDeviceResetNotificationFailed.c)
 * Callees:
 *     <none>
 */

void __stdcall TlgCreateSz(PEVENT_DATA_DESCRIPTOR pDesc, LPCSTR psz)
{
  __int64 v2; // rax

  LODWORD(v2) = 0;
  if ( psz )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( psz[v2] );
  }
  if ( !psz )
    psz = File;
  pDesc->Reserved = 0;
  pDesc->Ptr = (unsigned __int64)psz;
  pDesc->Size = v2 + 1;
}
