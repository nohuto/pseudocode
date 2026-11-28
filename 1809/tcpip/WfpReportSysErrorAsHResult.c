/*
 * XREFs of WfpReportSysErrorAsHResult @ 0x1C0174F20
 * Callers:
 *     WfpAleAuditEvent @ 0x1C016A880 (WfpAleAuditEvent.c)
 *     BfeArrayValidate @ 0x1C01A0818 (BfeArrayValidate.c)
 * Callees:
 *     WPP_SF_sd @ 0x1C0174E34 (WPP_SF_sd.c)
 */

__int64 __fastcall WfpReportSysErrorAsHResult(__int64 a1, const char *a2, int a3)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xDu,
      (__int64)&WPP_ac6905453a70312829e4e7bde9bb830f_Traceguids,
      a2,
      a3);
  }
  return -1073741823LL;
}
