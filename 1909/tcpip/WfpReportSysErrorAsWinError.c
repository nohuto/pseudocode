/*
 * XREFs of WfpReportSysErrorAsWinError @ 0x1C01763D8
 * Callers:
 *     WfpAlepCreateTokenFromLogonId @ 0x1C00A5CA0 (WfpAlepCreateTokenFromLogonId.c)
 *     WfpMidlObjectDecode @ 0x1C01C487C (WfpMidlObjectDecode.c)
 *     IPsecFwdStateLog @ 0x1C024C51C (IPsecFwdStateLog.c)
 * Callees:
 *     WPP_SF_sD @ 0x1C0176294 (WPP_SF_sD.c)
 */

__int64 __fastcall WfpReportSysErrorAsWinError(__int64 a1, const char *a2, int a3)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xBu,
      (__int64)&WPP_ac6905453a70312829e4e7bde9bb830f_Traceguids,
      a2,
      a3);
  }
  return -1073741823LL;
}
