/*
 * XREFs of ?_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x18000C070
 * Callers:
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x18000B3B0 (-OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYN.c)
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x18000BED0 (-_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagprop.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009628 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?IsItem@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18000CC50 (-IsItem@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CE9C (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000CF08 (--4-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncIntegrationManager::_GetCacheEntry(
        CSyncIntegrationManager *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct ISyncStatusCacheEntry **a3)
{
  unsigned int v3; // edi
  void *v6; // rbp
  struct ISyncStatusCacheEntry *v7; // rbx
  DWORD v8; // eax
  DWORD v9; // r12d
  __int64 v10; // rsi
  Windows::Shell::SyncStatus::CCacheEntry *v11; // r15
  bool (*v12)(Windows::Shell::SyncStatus::CCacheEntry *__hidden, const struct _ITEMIDLIST_ABSOLUTE *); // rax
  char v13; // al
  int LastError; // eax
  Windows::Shell::SyncStatus::CCacheEntry *v16; // [rsp+60h] [rbp+8h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v17; // [rsp+68h] [rbp+10h]
  struct ISyncStatusCacheEntry *v18; // [rsp+70h] [rbp+18h] BYREF

  v17 = a2;
  v3 = 0;
  *a3 = 0LL;
  v7 = 0LL;
  v6 = (void *)*((_QWORD *)this + 22);
  v18 = 0LL;
  v8 = WaitForSingleObjectEx(v6, 0x1F4u, 0);
  v9 = v8;
  if ( v6 )
  {
    if ( (v8 & 0xFFFFFF7F) == 0 )
    {
      v10 = 0LL;
      if ( *((_QWORD *)this + 13) )
      {
        while ( 1 )
        {
          v16 = *(Windows::Shell::SyncStatus::CCacheEntry **)(*((_QWORD *)this + 12) + 8 * v10);
          v11 = v16;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v16);
          v12 = *(bool (**)(Windows::Shell::SyncStatus::CCacheEntry *__hidden, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v11 + 136LL);
          v13 = v12 == Windows::Shell::SyncStatus::CCacheEntry::IsItem
              ? Windows::Shell::SyncStatus::CCacheEntry::IsItem(v11, v17)
              : ((__int64 (__fastcall *)(Windows::Shell::SyncStatus::CCacheEntry *, struct _ITEMIDLIST_ABSOLUTE *))v12)(
                  v11,
                  v17);
          if ( v13 )
            break;
          Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v16);
          if ( (unsigned __int64)++v10 >= *((_QWORD *)this + 13) )
            goto LABEL_8;
        }
        Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::operator=(&v18, &v16);
        Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v16);
        v7 = v18;
      }
    }
LABEL_8:
    if ( (v9 & 0xFFFFFF7F) == 0 && !ReleaseMutex(v6) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      RaiseException(LastError, 1u, 0, 0LL);
      JUMPOUT(0x18011DF56LL);
    }
  }
  if ( v7 )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v18);
    *a3 = v7;
  }
  else
  {
    v3 = -2147023436;
  }
  Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v18);
  return v3;
}
