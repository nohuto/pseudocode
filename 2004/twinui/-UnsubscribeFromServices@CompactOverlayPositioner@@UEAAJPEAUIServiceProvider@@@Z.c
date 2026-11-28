/*
 * XREFs of ?UnsubscribeFromServices@CompactOverlayPositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x18017C080
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?clear@?$list@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@QEAAXXZ @ 0x18017CABC (-clear@-$list@U-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@B.c)
 *     ?clear@?$list@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAXXZ @ 0x18017CB30 (-clear@-$list@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QEAAXXZ.c)
 */

__int64 __fastcall CompactOverlayPositioner::UnsubscribeFromServices(
        CompactOverlayPositioner *this,
        struct IServiceProvider *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rcx

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 13);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 14);
  v3 = *((_QWORD *)this + 15);
  if ( v3 )
  {
    *((_QWORD *)this + 15) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = *((_QWORD *)this + 63);
  if ( v4 )
  {
    *((_QWORD *)this + 63) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  std::list<ViewSizePair>::clear((char *)this + 144);
  std::list<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>::clear((char *)this + 160);
  return 0LL;
}
