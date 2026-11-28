/*
 * XREFs of ?SetClientSite@CMVPToken@@UEAAJPEAUIOleClientSite@@@Z @ 0x1802F7560
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMVPToken::SetClientSite(CMVPToken *this, struct IOleClientSite *a2)
{
  _QWORD *v2; // rdi

  v2 = (_QWORD *)((char *)this + 56);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 7);
  if ( a2 )
  {
    *v2 = a2;
    ((void (__fastcall *)(struct IOleClientSite *))a2->lpVtbl->AddRef)(a2);
  }
  return 0LL;
}
