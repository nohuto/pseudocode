/*
 * XREFs of ?_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1801D9CC4
 * Callers:
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x1801D8484 (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18009CE94 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x1800BBE34 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     ?_ShowingView@CDefView@@AEAAHXZ @ 0x1801DA3F0 (-_ShowingView@CDefView@@AEAAHXZ.c)
 */

void __fastcall CDefView::_SetEditMenus(struct IViewSettings **this, HMENU hMenu)
{
  UINT *v4; // rdi
  __int64 v5; // rbp
  UINT v6; // r14d

  v4 = (UINT *)"!p";
  v5 = 3LL;
  v6 = CDefView::_ShowingView((CDefView *)this) == 0;
  do
  {
    EnableMenuItem(hMenu, *v4++, v6);
    --v5;
  }
  while ( v5 );
  if ( (IViewSettings_GetFolderFlags(this[163]) & 0x40) != 0 )
  {
    EnableMenuItem(hMenu, 0x7021u, 1u);
    EnableMenuItem(hMenu, 0x7022u, 1u);
  }
  if ( (unsigned int)CDefView::_IsItemCountPending((IUnknown *)this) )
  {
    EnableMenuItem(hMenu, 0x7021u, 1u);
    EnableMenuItem(hMenu, 0x7022u, 1u);
  }
}
