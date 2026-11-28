/*
 * XREFs of ?_AddOtherItems@CMenuSFToolbar@@IEAAXXZ @ 0x180520ECC
 * Callers:
 *     ?_EnumDone@CMenuSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x1805213D0 (-_EnumDone@CMenuSFToolbar@@MEAAXPEAU_DPA@@0@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800AE480 (DPA_GetPtr.c)
 *     ?_AddChevron@CMenuSFToolbar@@IEAAXXZ @ 0x180520CF8 (-_AddChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x180520DFC (-_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_SetEmptyState@CMenuSFToolbar@@IEAAXH@Z @ 0x180523850 (-_SetEmptyState@CMenuSFToolbar@@IEAAXH@Z.c)
 */

void __fastcall CMenuSFToolbar::_AddOtherItems(CMenuSFToolbar *this)
{
  BOOL v2; // edi
  struct _DPA *v3; // rcx
  CMenuSFToolbar *v4; // rcx
  HWND v5; // rcx

  v2 = 0;
  v3 = (struct _DPA *)*((_QWORD *)this + 35);
  if ( v3 && *(_DWORD *)v3 == 1 && *((_QWORD *)this + 27) )
    v2 = *(_QWORD *)g_pfn_DPA_GetPtr(v3, 0LL) == 0LL;
  CMenuSFToolbar::_SetEmptyState(this, v2);
  CMenuSFToolbar::_AddChevron(v4);
  CMenuSFToolbar::_AddNSSeparator((HWND *)this);
  v5 = (HWND)*((_QWORD *)this + 29);
  if ( v5 )
    SendMessageW(v5, 0xC8u, 0LL, 0LL);
  *((_DWORD *)this + 128) &= ~1u;
  CMenuSFToolbar::_ToolbarChanged(this);
}
