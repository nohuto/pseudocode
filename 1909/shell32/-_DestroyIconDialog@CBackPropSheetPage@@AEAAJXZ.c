/*
 * XREFs of ?_DestroyIconDialog@CBackPropSheetPage@@AEAAJXZ @ 0x1804C1F50
 * Callers:
 *     ?_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804C19B0 (-_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Release@CDesktopIconPropSheetPage@@UEAAKXZ @ 0x1804B23B0 (-Release@CDesktopIconPropSheetPage@@UEAAKXZ.c)
 *     ?ReleaseActiveDesktop@@YAJPEAPEAUIActiveDesktop@@@Z @ 0x1804C16A4 (-ReleaseActiveDesktop@@YAJPEAPEAUIActiveDesktop@@@Z.c)
 */

__int64 __fastcall CBackPropSheetPage::_DestroyIconDialog(IUnknown **this)
{
  if ( this[696] )
  {
    ReleaseActiveDesktop(&g_pActiveDesk);
    ReleaseActiveDesktop(&g_pActiveDeskAdv);
    IUnknown_SetSite(this[696], 0LL);
    CDesktopIconPropSheetPage::Release((CDesktopIconPropSheetPage *)this[696]);
  }
  return 2147500037LL;
}
