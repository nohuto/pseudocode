/*
 * XREFs of ?EmptyToolbar@CMenuToolbarBase@@QEAAXXZ @ 0x1800A0D28
 * Callers:
 *     ?SetMenu@CMenuStaticToolbar@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z @ 0x1800A0860 (-SetMenu@CMenuStaticToolbar@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z.c)
 *     ?_FillToolbar@CMenuStaticToolbar@@IEAAXXZ @ 0x1800A092C (-_FillToolbar@CMenuStaticToolbar@@IEAAXXZ.c)
 *     ?v_Close@CMenuToolbarBase@@UEAAXXZ @ 0x180549A40 (-v_Close@CMenuToolbarBase@@UEAAXXZ.c)
 *     ?EmptyToolbar@CMenuSFToolbar@@MEAAXXZ @ 0x18054AE50 (-EmptyToolbar@CMenuSFToolbar@@MEAAXXZ.c)
 *     ?_FillToolbar@CMenuSFToolbar@@MEAAXXZ @ 0x18054D220 (-_FillToolbar@CMenuSFToolbar@@MEAAXXZ.c)
 *     ?_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z @ 0x18054E370 (-_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z.c)
 *     ?_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18054ED30 (-_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?v_Close@CMenuSFToolbar@@UEAAXXZ @ 0x18054FAA0 (-v_Close@CMenuSFToolbar@@UEAAXXZ.c)
 *     ?v_Show@CMenuSFToolbar@@UEAAXHH@Z @ 0x180550B80 (-v_Show@CMenuSFToolbar@@UEAAXHH@Z.c)
 *     ?v_Refresh@CMenuStaticToolbar@@MEAAXXZ @ 0x180552420 (-v_Refresh@CMenuStaticToolbar@@MEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMenuToolbarBase::EmptyToolbar(CMenuToolbarBase *this)
{
  __int64 v2; // rax

  if ( *((_QWORD *)this + 2) )
  {
    v2 = *(_QWORD *)this;
    *((_DWORD *)this + 30) |= 0x100u;
    (*(void (**)(void))(v2 + 144))();
    *((_DWORD *)this + 30) &= ~0x100u;
  }
}
