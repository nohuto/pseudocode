/*
 * XREFs of ?_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x180194D90
 * Callers:
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x1801932E0 (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 * Callees:
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x18007A764 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x180099870 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?_ShowingView@CDefView@@AEAAHXZ @ 0x18019545C (-_ShowingView@CDefView@@AEAAHXZ.c)
 */

void __fastcall CDefView::_SetEditMenus(struct IViewSettings **this, HMENU hMenu)
{
  UINT *v4; // rdi
  __int64 v5; // rbp
  UINT v6; // r14d

  v4 = (UINT *)&unk_18057FB70;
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
  if ( (unsigned int)CDefView::_IsItemCountPending((CDefView *)this) )
  {
    EnableMenuItem(hMenu, 0x7021u, 1u);
    EnableMenuItem(hMenu, 0x7022u, 1u);
  }
}
