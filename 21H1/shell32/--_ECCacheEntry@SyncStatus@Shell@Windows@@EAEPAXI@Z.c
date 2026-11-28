/*
 * XREFs of ??_ECCacheEntry@SyncStatus@Shell@Windows@@EAEPAXI@Z @ 0x69CFBAE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCacheEntry@SyncStatus@Shell@Windows@@EAE@XZ @ 0x69CFBA68 (--1CCacheEntry@SyncStatus@Shell@Windows@@EAE@XZ.c)
 */

Windows::Shell::SyncStatus::CCacheEntry *__thiscall Windows::Shell::SyncStatus::CCacheEntry::`vector deleting destructor'(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        char a2)
{
  HANDLE ProcessHeap; // eax

  Windows::Shell::SyncStatus::CCacheEntry::~CCacheEntry(this);
  if ( (a2 & 1) != 0 && this )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
