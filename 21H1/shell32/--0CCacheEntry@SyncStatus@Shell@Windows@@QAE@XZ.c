/*
 * XREFs of ??0CCacheEntry@SyncStatus@Shell@Windows@@QAE@XZ @ 0x698E38BB
 * Callers:
 *     ??$MakeAndInitialize@VCCacheEntry@SyncStatus@Shell@Windows@@UISyncStatusCacheEntry@@AAPAUIShellItem@@AAPAUIPropertyStore@@@Details@WRL@Microsoft@@YGJPAPAUISyncStatusCacheEntry@@AAPAUIShellItem@@AAPAUIPropertyStore@@@Z @ 0x698E36BA (--$MakeAndInitialize@VCCacheEntry@SyncStatus@Shell@Windows@@UISyncStatusCacheEntry@@AAPAUIShellI.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISyncStatusCacheEntry@@@Details@WRL@Microsoft@@IAE@XZ @ 0x69CFBA4D (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISyncStatusCacheEntry@.c)
 */

Windows::Shell::SyncStatus::CCacheEntry *__thiscall Windows::Shell::SyncStatus::CCacheEntry::CCacheEntry(
        Windows::Shell::SyncStatus::CCacheEntry *this)
{
  void *v2; // ecx

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISyncStatusCacheEntry>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISyncStatusCacheEntry>();
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_DWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISyncStatusCacheEntry>::`vftable';
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  *(_DWORD *)this = &Windows::Shell::SyncStatus::CCacheEntry::`vftable';
  *((_DWORD *)this + 3) = 0;
  *((GUID *)this + 1) = GUID_NULL;
  *((_DWORD *)this + 8) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 36), 0, 0);
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_BYTE *)this + 80) = 0;
  return this;
}
