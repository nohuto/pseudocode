/*
 * XREFs of _CompactOverlayManager::CompactOverlayManager_::_1_::dtor$12 @ 0x180111A73
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CompactOverlayManager::CompactOverlayManager_::_1_::dtor_12(__int64 a1, __int64 a2)
{
  std::list<ViewSizePair>::~list<ViewSizePair>(*(std::list<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,BadgeWindowPositionCache::PersistedBadgePosition>> **)(a2 + 88));
}
