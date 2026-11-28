/*
 * XREFs of ?GetState@CNavPaneOptionCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802CE4B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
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
