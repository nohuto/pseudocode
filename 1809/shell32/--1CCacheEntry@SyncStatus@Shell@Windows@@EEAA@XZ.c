/*
 * XREFs of ??1CCacheEntry@SyncStatus@Shell@Windows@@EEAA@XZ @ 0x18053EA30
 * Callers:
 *     ??_GCCacheEntry@SyncStatus@Shell@Windows@@EEAAPEAXI@Z @ 0x18053EAA0 (--_GCCacheEntry@SyncStatus@Shell@Windows@@EEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Windows::Shell::SyncStatus::CCacheEntry::~CCacheEntry(Windows::Shell::SyncStatus::CCacheEntry *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &Windows::Shell::SyncStatus::CCacheEntry::`vftable';
  CoTaskMemFree(*((LPVOID *)this + 5));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v2 = *((_QWORD *)this + 2);
  if ( v2 )
  {
    *((_QWORD *)this + 2) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  *((_DWORD *)this + 3) = -1073741823;
}
