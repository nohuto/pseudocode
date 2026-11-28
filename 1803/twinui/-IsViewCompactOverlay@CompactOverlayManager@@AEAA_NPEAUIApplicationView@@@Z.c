/*
 * XREFs of ?IsViewCompactOverlay@CompactOverlayManager@@AEAA_NPEAUIApplicationView@@@Z @ 0x180021ACC
 * Callers:
 *     ?OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180021B40 (-OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 * Callees:
 *     ?IsCompactOverlayMode@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x1800216D0 (-IsCompactOverlayMode@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAH@Z.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x180021AA0 (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CompactOverlayManager::IsViewCompactOverlay(CompactOverlayManager *this, struct IApplicationView *a2)
{
  char v4; // bl
  CompactOverlayPositioner *v5; // rcx
  __int64 (__fastcall *v6)(CompactOverlayPositioner *, struct IApplicationView *, int *); // rax
  int IsCompactOverlayMode; // eax
  int v9; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  if ( (int)CompactOverlayManager::EnsurePositioner(this) >= 0 )
  {
    v5 = (CompactOverlayPositioner *)*((_QWORD *)this + 18);
    v6 = *(__int64 (__fastcall **)(CompactOverlayPositioner *, struct IApplicationView *, int *))(*(_QWORD *)v5 + 72LL);
    if ( v6 == CompactOverlayPositioner::IsCompactOverlayMode )
      IsCompactOverlayMode = CompactOverlayPositioner::IsCompactOverlayMode(v5, a2, &v9);
    else
      IsCompactOverlayMode = v6(v5, a2, &v9);
    if ( IsCompactOverlayMode >= 0 && v9 )
      return 1;
  }
  return v4;
}
