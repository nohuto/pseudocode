/*
 * XREFs of BfeIPsecTokenValidate @ 0x1C01A094C
 * Callers:
 *     BfeArrayValidate @ 0x1C01A0818 (BfeArrayValidate.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 */

__int64 __fastcall BfeIPsecTokenValidate(_DWORD *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax

  v1 = 0LL;
  if ( *a1 > 1u || a1[1] > 1u || a1[2] > 1u )
  {
    v2 = WfpReportSysErrorAsNtStatus((__int64)a1, (int)"BfeIPsecTokenValidate", -1071513571);
    v1 = v2;
    if ( v2 )
      WfpReportError(v2, (int)"BfeIPsecTokenValidate");
  }
  return v1;
}
