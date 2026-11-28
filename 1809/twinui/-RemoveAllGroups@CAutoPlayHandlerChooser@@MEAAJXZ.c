/*
 * XREFs of ?RemoveAllGroups@CAutoPlayHandlerChooser@@MEAAJXZ @ 0x180154180
 * Callers:
 *     ?_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z @ 0x18015C43C (-_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::RemoveAllGroups(CAutoPlayHandlerChooser *this)
{
  unsigned int i; // ebx

  for ( i = 0; i < 6; ++i )
    (*(void (__fastcall **)(CAutoPlayHandlerChooser *, _QWORD))(*(_QWORD *)this + 112LL))(this, i);
  return 0LL;
}
