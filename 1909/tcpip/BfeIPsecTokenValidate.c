/*
 * XREFs of BfeIPsecTokenValidate @ 0x1C01A1C54
 * Callers:
 *     BfeArrayValidate @ 0x1C01A1B20 (BfeArrayValidate.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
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
