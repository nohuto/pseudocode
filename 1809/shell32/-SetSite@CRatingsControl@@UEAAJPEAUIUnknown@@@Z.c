/*
 * XREFs of ?SetSite@CRatingsControl@@UEAAJPEAUIUnknown@@@Z @ 0x18039A0A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180029004 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x18006037C (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRatingsControl::SetSite(CRatingsControl *this, struct IUnknown *a2)
{
  SafeRelease<IShellView>((__int64 *)this + 5);
  SafeRelease<IShellItemArray>((__int64 *)this + 6);
  if ( a2 )
  {
    ((void (__fastcall *)(struct IUnknown *, GUID *, char *))a2->lpVtbl->QueryInterface)(
      a2,
      &GUID_61ad7f6b_dd60_4e95_b72b_f2a25c3acff6,
      (char *)this + 48);
    IUnknown_Set((IUnknown **)this + 5, a2);
  }
  return 0LL;
}
