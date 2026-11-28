/*
 * XREFs of ?SetSite@CTrackShellMenu@@UEAAJPEAUIUnknown@@@Z @ 0x1805377A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTrackShellMenu::SetSite(CTrackShellMenu *this, struct IUnknown *a2)
{
  _QWORD *v2; // rbx

  v2 = (_QWORD *)((char *)this + 40);
  SafeRelease<IShellView>((__int64 *)this + 5);
  *v2 = a2;
  if ( a2 )
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
  return 0LL;
}
