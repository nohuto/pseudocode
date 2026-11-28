/*
 * XREFs of WfppTaggedContextClone @ 0x1C003E130
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 */

__int64 WfppTaggedContextClone()
{
  __int64 v0; // rbx
  int v1; // eax
  __int64 v2; // rcx
  __int64 v4; // rax

  v0 = 0LL;
  v1 = FwppNetBufferListEventNotify();
  if ( v1 )
  {
    v4 = WfpReportSysErrorAsNtStatus(v2, (int)"FwppNetBufferListEventNotify", v1);
    v0 = v4;
    if ( v4 )
      WfpReportError(v4, (int)"WfppTaggedContextClone");
  }
  return v0;
}
