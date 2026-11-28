/*
 * XREFs of WfpAlepDbgLowboxSetByPolicyLoopbackCalloutClassify @ 0x1C007D220
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAlepDbgLowboxSetByPolicyLoopbackCalloutClassify(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        _DWORD *a7)
{
  unsigned int v7; // ecx
  __int64 v8; // rax

  v7 = 0;
  *a7 = 8198;
  v8 = *(_QWORD *)(a2 + 560);
  if ( v8 )
    _InterlockedOr((volatile signed __int32 *)(v8 + 36), 0x80000000);
  else
    return (unsigned int)WfpReportSysErrorAsNtStatus(
                           0LL,
                           "WfpAlepDbgLowboxSetByPolicyLoopbackCalloutClassify",
                           3221225485LL);
  return v7;
}
