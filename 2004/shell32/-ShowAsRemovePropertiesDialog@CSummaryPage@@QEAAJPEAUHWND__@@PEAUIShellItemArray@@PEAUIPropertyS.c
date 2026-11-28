/*
 * XREFs of ?ShowAsRemovePropertiesDialog@CSummaryPage@@QEAAJPEAUHWND__@@PEAUIShellItemArray@@PEAUIPropertyStore@@W4SRPD_FLAGS@@@Z @ 0x180337820
 * Callers:
 *     ShowRemovePropertiesDialogEx @ 0x180339BF4 (ShowRemovePropertiesDialogEx.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     SHFusionDialogBoxParam @ 0x1800EF448 (SHFusionDialogBoxParam.c)
 *     ?_OpenFirstItem@CSummaryPage@@AEAAJXZ @ 0x180338B08 (-_OpenFirstItem@CSummaryPage@@AEAAJXZ.c)
 */

signed int __fastcall CSummaryPage::ShowAsRemovePropertiesDialog(LPARAM a1)
{
  signed int result; // eax

  *(_DWORD *)(a1 + 44) = 2;
  IUnknown_Set((IUnknown **)(a1 + 64), 0LL);
  result = CSummaryPage::_OpenFirstItem((CSummaryPage *)a1);
  if ( result >= 0 )
  {
    if ( SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x41B1, 0LL, (DLGPROC)CSummaryPage::s_DialogDlgProc, a1) <= 0 )
      return ResultFromKnownLastError();
    else
      return 0;
  }
  return result;
}
