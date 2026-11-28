/*
 * XREFs of ?GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z @ 0x18014FD58
 * Callers:
 *     ?GetHandler@CAutoPlayHandlerChooser@@MEAAJHPEAPEAUIAutoplayHandler@@@Z @ 0x18014FD90 (-GetHandler@CAutoPlayHandlerChooser@@MEAAJHPEAPEAUIAutoplayHandler@@@Z.c)
 *     ?SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z @ 0x180150D10 (-SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z.c)
 *     ?SelectTile@CAutoPlayHandlerChooser@@QEAAXPEAVAutoPlayTile@@@Z @ 0x180150DAC (-SelectTile@CAutoPlayHandlerChooser@@QEAAXPEAVAutoPlayTile@@@Z.c)
 *     ?_CountHandlerTypes@CAutoPlayHandlerChooser@@MEAAXPEAK0@Z @ 0x180152330 (-_CountHandlerTypes@CAutoPlayHandlerChooser@@MEAAXPEAK0@Z.c)
 *     ?_CountHandlers@CAutoPlayHandlerChooser@@MEAAKHH@Z @ 0x1801524A0 (-_CountHandlers@CAutoPlayHandlerChooser@@MEAAKHH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

void __fastcall AutoPlayTile::GetHandler(AutoPlayTile *this, struct IAutoplayHandler **a2)
{
  struct IAutoplayHandler *v2; // rcx

  v2 = (struct IAutoplayHandler *)*((_QWORD *)this + 48);
  *a2 = v2;
  if ( v2 )
    (*(void (__fastcall **)(struct IAutoplayHandler *))(*(_QWORD *)v2 + 8LL))(v2);
}
