/*
 * XREFs of WfpAppTriggerCopySid @ 0x1C004297C
 * Callers:
 *     WfpCreateProcessNotifyRoutine @ 0x1C00420D0 (WfpCreateProcessNotifyRoutine.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0042A18 (WfpPoolAllocNonPaged.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0080B34 (WfpReportError.c)
 */

__int64 __fastcall WfpAppTriggerCopySid(PSID SourceSid, _QWORD *a2)
{
  ULONG v4; // ebp
  __int64 v5; // rbx
  NTSTATUS v6; // eax
  __int64 v7; // rcx

  *a2 = 0LL;
  v4 = RtlLengthSid(SourceSid);
  v5 = WfpPoolAllocNonPaged(v4, 0x6E707641u);
  if ( v5
    || ((v6 = RtlCopySid(v4, 0LL, SourceSid), v6 < 0)
      ? (v5 = WfpReportSysErrorAsNtStatus(v7, "WfpAppTriggerCopySid", (unsigned int)v6))
      : (*a2 = 0LL),
        v5) )
  {
    WfpReportError(v5, "WfpAppTriggerCopySid");
  }
  return v5;
}
