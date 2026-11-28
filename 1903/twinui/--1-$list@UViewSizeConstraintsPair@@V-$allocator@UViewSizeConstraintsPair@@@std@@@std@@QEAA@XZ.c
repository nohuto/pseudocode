/*
 * XREFs of ??1?$list@UViewSizeConstraintsPair@@V?$allocator@UViewSizeConstraintsPair@@@std@@@std@@QEAA@XZ @ 0x180199E0C
 * Callers:
 *     _CompactOverlayPositioner::CompactOverlayPositioner_::_1_::dtor$7 @ 0x1800DA7E3 (_CompactOverlayPositioner--CompactOverlayPositioner_--_1_--dtor$7.c)
 *     _BadgeWindowPositionCache::BadgeWindowPositionCache_::_1_::dtor$12 @ 0x180202DB8 (_BadgeWindowPositionCache--BadgeWindowPositionCache_--_1_--dtor$12.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@QEAAXXZ @ 0x18019F858 (-clear@-$list@U-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@B.c)
 */

void __fastcall std::list<ViewSizeConstraintsPair>::~list<ViewSizeConstraintsPair>(
        std::list<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,BadgeWindowPositionCache::PersistedBadgePosition>> *this)
{
  std::list<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>::clear(this);
  operator delete(this->_Myhead);
}
