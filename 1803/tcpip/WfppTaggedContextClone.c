/*
 * XREFs of WfppTaggedContextClone @ 0x1C00736C0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 WfppTaggedContextClone()
{
  __int64 v0; // rbx
  unsigned int v1; // eax
  __int64 v2; // rcx
  __int64 v4; // rax

  v0 = 0LL;
  v1 = FwppNetBufferListEventNotify();
  if ( v1 )
  {
    v4 = WfpReportSysErrorAsNtStatus(v2, "FwppNetBufferListEventNotify", v1);
    v0 = v4;
    if ( v4 )
      WfpReportError(v4, (int)"WfppTaggedContextClone");
  }
  return v0;
}
