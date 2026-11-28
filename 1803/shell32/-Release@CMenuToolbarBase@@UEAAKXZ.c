/*
 * XREFs of ?Release@CMenuToolbarBase@@UEAAKXZ @ 0x1800A2CE0
 * Callers:
 *     ?Release@CToolbarMenu@@UEAAKXZ @ 0x1800A3CA0 (-Release@CToolbarMenu@@UEAAKXZ.c)
 *     ?Release@CMenuToolbarBase@@W7EAAKXZ @ 0x1800F9760 (-Release@CMenuToolbarBase@@W7EAAKXZ.c)
 *     ?OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1804A72E0 (-OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?Release@CFlyoutMenuCallback@@UEAAKXZ @ 0x1804A78C0 (-Release@CFlyoutMenuCallback@@UEAAKXZ.c)
 *     ?Release@CMenuSFToolbar@@UEAAKXZ @ 0x1804A7910 (-Release@CMenuSFToolbar@@UEAAKXZ.c)
 *     ?_OnChange@CMenuStaticToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x1804AC540 (-_OnChange@CMenuStaticToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuToolbarBase::Release(CMenuToolbarBase *this)
{
  CToolBand *v1; // rcx

  v1 = (CToolBand *)*((_QWORD *)this + 5);
  if ( v1 )
    return CToolBand::Release(v1);
  else
    return 0LL;
}
