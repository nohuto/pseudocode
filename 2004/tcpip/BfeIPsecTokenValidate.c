/*
 * XREFs of BfeIPsecTokenValidate @ 0x1C01885E0
 * Callers:
 *     BfeArrayValidate @ 0x1C01884AC (BfeArrayValidate.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0080B34 (WfpReportError.c)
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
