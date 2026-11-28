/*
 * XREFs of ??_EBadgeWindowPositionCache@@UEAAPEAXI@Z @ 0x1801EA8D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1BadgeWindowPositionCache@@UEAA@XZ @ 0x1801EA7E8 (--1BadgeWindowPositionCache@@UEAA@XZ.c)
 */

BadgeWindowPositionCache *__fastcall BadgeWindowPositionCache::`vector deleting destructor'(
        BadgeWindowPositionCache *this,
        char a2)
{
  BadgeWindowPositionCache::~BadgeWindowPositionCache(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
