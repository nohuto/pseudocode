/*
 * XREFs of ?RemoveAllGroups@CAutoPlayHandlerChooser@@MEAAJXZ @ 0x18016FCF0
 * Callers:
 *     ?_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z @ 0x18017829C (-_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::RemoveAllGroups(CAutoPlayHandlerChooser *this)
{
  unsigned int i; // ebx

  for ( i = 0; i < 6; ++i )
    this->RemoveHandlerGroup(this, (tag_GROUPIDS)i);
  return 0LL;
}
