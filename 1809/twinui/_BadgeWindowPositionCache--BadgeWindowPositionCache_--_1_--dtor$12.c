/*
 * XREFs of _BadgeWindowPositionCache::BadgeWindowPositionCache_::_1_::dtor$12 @ 0x1801EA680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall BadgeWindowPositionCache::BadgeWindowPositionCache_::_1_::dtor_12(__int64 a1, __int64 a2)
{
  return std::list<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>::~list<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>(*(_QWORD *)(a2 + 72));
}
