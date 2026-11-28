/*
 * XREFs of ?SetTheme@CMenuToolbarBase@@QEAAJPEBG@Z @ 0x18009B3FC
 * Callers:
 *     ?_AddToolbar@CMenuBand@@AEAAJPEAVCMenuToolbarBase@@K@Z @ 0x18009B1B0 (-_AddToolbar@CMenuBand@@AEAAJPEAVCMenuToolbarBase@@K@Z.c)
 *     ?SetTheme@CMenuBand@@UEAAJPEBG@Z @ 0x18009B2A0 (-SetTheme@CMenuBand@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_InitParentsTheme@CMenuToolbarBase@@IEAAXXZ @ 0x18009B460 (-_InitParentsTheme@CMenuToolbarBase@@IEAAXXZ.c)
 *     ?_RefreshTheme@CMenuToolbarBase@@IEAAXXZ @ 0x18009B4C0 (-_RefreshTheme@CMenuToolbarBase@@IEAAXXZ.c)
 *     Str_SetPtrW @ 0x1800AF980 (Str_SetPtrW.c)
 */

__int64 __fastcall CMenuToolbarBase::SetTheme(LPWSTR *this, const unsigned __int16 *a2)
{
  HWND v3; // rcx

  g_pfn_Str_SetPtrW(this + 3, a2);
  v3 = (HWND)this[2];
  if ( v3 )
  {
    SendMessageW(v3, 0x200Bu, 0LL, (LPARAM)this[3]);
    CMenuToolbarBase::_RefreshTheme((CMenuToolbarBase *)this);
    CMenuToolbarBase::_InitParentsTheme((CMenuToolbarBase *)this);
  }
  return 0LL;
}
