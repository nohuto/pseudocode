/*
 * XREFs of ?GetState@CNavPaneOptionCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18026F610
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CNavPaneOptionCommand::GetState(
        unsigned int (__fastcall **this)(CNavPaneOptionCommand *, struct IShellItemArray *),
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  *a4 = 0;
  if ( this[8]((CNavPaneOptionCommand *)this, a2) )
    *a4 |= 8u;
  return 0LL;
}
