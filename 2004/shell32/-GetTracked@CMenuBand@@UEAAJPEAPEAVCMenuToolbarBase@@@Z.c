/*
 * XREFs of ?GetTracked@CMenuBand@@UEAAJPEAPEAVCMenuToolbarBase@@@Z @ 0x180539B50
 * Callers:
 *     ?_ResetTooltipOnMouseMove@CMenuToolbarBase@@IEAAXXZ @ 0x180549678 (-_ResetTooltipOnMouseMove@CMenuToolbarBase@@IEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuBand::GetTracked(CMenuBand *this, struct CMenuToolbarBase **a2)
{
  struct CMenuToolbarBase *v2; // rcx

  v2 = (struct CMenuToolbarBase *)*((_QWORD *)this + 13);
  *a2 = v2;
  if ( !v2 )
    return 2147500037LL;
  (*(void (__fastcall **)(struct CMenuToolbarBase *))(*(_QWORD *)v2 + 8LL))(v2);
  return 0LL;
}
