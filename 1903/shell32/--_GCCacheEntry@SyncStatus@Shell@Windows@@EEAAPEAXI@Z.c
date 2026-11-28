/*
 * XREFs of ??_GCCacheEntry@SyncStatus@Shell@Windows@@EEAAPEAXI@Z @ 0x180540E50
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180049FC0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CCacheEntry@SyncStatus@Shell@Windows@@EEAA@XZ @ 0x180540DB0 (--1CCacheEntry@SyncStatus@Shell@Windows@@EEAA@XZ.c)
 */

Windows::Shell::SyncStatus::CCacheEntry *__fastcall Windows::Shell::SyncStatus::CCacheEntry::`scalar deleting destructor'(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        char a2)
{
  Windows::Shell::SyncStatus::CCacheEntry::~CCacheEntry(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
