/*
 * XREFs of ??1?$list@UViewSizeConstraintsPair@@V?$allocator@UViewSizeConstraintsPair@@@std@@@std@@QEAA@XZ @ 0x180179A48
 * Callers:
 *     _CompactOverlayPositioner::CompactOverlayPositioner_::_1_::dtor$7 @ 0x1800DDF2A (_CompactOverlayPositioner--CompactOverlayPositioner_--_1_--dtor$7.c)
 *     _BadgeWindowPositionCache::BadgeWindowPositionCache_::_1_::dtor$12 @ 0x1801E625D (_BadgeWindowPositionCache--BadgeWindowPositionCache_--_1_--dtor$12.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@QEAAXXZ @ 0x18017F06C (-clear@-$list@U-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@B.c)
 */

void __fastcall std::list<ViewSizeConstraintsPair>::~list<ViewSizeConstraintsPair>(void **a1)
{
  std::list<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>::clear();
  operator delete(*a1);
}
