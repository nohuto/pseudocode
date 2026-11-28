/*
 * XREFs of ?SetSite@CFolder@@UEAAJPEAUIUnknown@@@Z @ 0x1800EEC70
 * Callers:
 *     ?SetSite@CShellFolderView@@UEAAJPEAUIUnknown@@@Z @ 0x1800BBC10 (-SetSite@CShellFolderView@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_GetFolder@CShellFolderView@@AEAAJXZ @ 0x1800EEB14 (-_GetFolder@CShellFolderView@@AEAAJXZ.c)
 *     ??1CShellFolderView@@EEAA@XZ @ 0x1800EEEC4 (--1CShellFolderView@@EEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolder::SetSite(IUnknown **this, struct IUnknown *a2)
{
  IUnknown_SetSite(this[7], a2);
  IUnknown_Set(this + 1, a2);
  return 0LL;
}
