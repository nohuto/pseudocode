/*
 * XREFs of ?RemoveAllGroups@CAutoPlayHandlerChooser@@MEAAJXZ @ 0x18014E500
 * Callers:
 *     ?_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z @ 0x180157368 (-_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::RemoveAllGroups(CAutoPlayHandlerChooser *this)
{
  unsigned int i; // ebx

  for ( i = 0; i < 6; ++i )
    (*(void (__fastcall **)(CAutoPlayHandlerChooser *, _QWORD))(*(_QWORD *)this + 112LL))(this, i);
  return 0LL;
}
