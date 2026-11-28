/*
 * XREFs of _BadgeWindowPositionCache::BadgeWindowPositionCache_::_1_::dtor$12 @ 0x180202DB8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall BadgeWindowPositionCache::BadgeWindowPositionCache_::_1_::dtor_12(__int64 a1, __int64 a2)
{
  std::list<ViewSizeConstraintsPair>::~list<ViewSizeConstraintsPair>(*(std::list<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,BadgeWindowPositionCache::PersistedBadgePosition>> **)(a2 + 72));
}
