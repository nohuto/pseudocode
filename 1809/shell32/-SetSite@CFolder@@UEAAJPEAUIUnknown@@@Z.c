/*
 * XREFs of ?SetSite@CFolder@@UEAAJPEAUIUnknown@@@Z @ 0x180104CE0
 * Callers:
 *     ?SetSite@CShellFolderView@@UEAAJPEAUIUnknown@@@Z @ 0x1800CBBA0 (-SetSite@CShellFolderView@@UEAAJPEAUIUnknown@@@Z.c)
 *     ??1CShellFolderView@@EEAA@XZ @ 0x1800E4490 (--1CShellFolderView@@EEAA@XZ.c)
 *     ?_GetFolder@CShellFolderView@@AEAAJXZ @ 0x180104B84 (-_GetFolder@CShellFolderView@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolder::SetSite(IUnknown **this, struct IUnknown *a2)
{
  IUnknown_SetSite(this[7], a2);
  IUnknown_Set(this + 1, a2);
  return 0LL;
}
