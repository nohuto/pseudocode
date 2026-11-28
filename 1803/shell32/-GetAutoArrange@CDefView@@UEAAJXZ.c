/*
 * XREFs of ?GetAutoArrange@CDefView@@UEAAJXZ @ 0x18017CFE0
 * Callers:
 *     ?GetAutoArrange@CDefView@@WBA@EAAJXZ @ 0x1800EDA30 (-GetAutoArrange@CDefView@@WBA@EAAJXZ.c)
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x180099870 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 */

_BOOL8 __fastcall CDefView::GetAutoArrange(struct IViewSettings **this)
{
  return (IViewSettings_GetFolderFlags(this[162]) & 1) == 0;
}
