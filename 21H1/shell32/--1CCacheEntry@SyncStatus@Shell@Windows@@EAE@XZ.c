/*
 * XREFs of ??1CCacheEntry@SyncStatus@Shell@Windows@@EAE@XZ @ 0x69CFBA68
 * Callers:
 *     ??_ECCacheEntry@SyncStatus@Shell@Windows@@EAEPAXI@Z @ 0x69CFBAE0 (--_ECCacheEntry@SyncStatus@Shell@Windows@@EAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall Windows::Shell::SyncStatus::CCacheEntry::~CCacheEntry(Windows::Shell::SyncStatus::CCacheEntry *this)
{
  int v2; // ecx
  void *v3; // [esp-4h] [ebp-8h]

  v3 = (void *)*((_DWORD *)this + 8);
  *(_DWORD *)this = &Windows::Shell::SyncStatus::CCacheEntry::`vftable';
  CoTaskMemFree(v3);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 36));
  v2 = *((_DWORD *)this + 3);
  if ( v2 )
  {
    *((_DWORD *)this + 3) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  *((_DWORD *)this + 2) = -1073741823;
}
