/*
 * XREFs of ?SetSite@CPropertyControlBase@@UEAAJPEAUIUnknown@@@Z @ 0x1803E2DC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D6C54 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyControlBase::SetSite(CPropertyControlBase *this, struct IUnknown *a2)
{
  SafeRelease<IShellItemArray>((__int64 *)this + 10);
  if ( a2 )
    ((void (__fastcall *)(struct IUnknown *, GUID *, char *))a2->lpVtbl->QueryInterface)(
      a2,
      &GUID_61ad7f6b_dd60_4e95_b72b_f2a25c3acff6,
      (char *)this + 80);
  IUnknown_Set((IUnknown **)this + 1, a2);
  return 0LL;
}
