/*
 * XREFs of ?_CreateCacheEntry@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18000C18C
 * Callers:
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x18000BED0 (-_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagprop.c)
 * Callees:
 *     _AddEntryToArray @ 0x18000A0C4 (_AddEntryToArray.c)
 *     ??$MakeAndInitialize@VCCacheEntry@SyncStatus@Shell@Windows@@UISyncStatusCacheEntry@@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@@Details@WRL@Microsoft@@YAJPEAPEAUISyncStatusCacheEntry@@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@@Z @ 0x18000AF84 (--$MakeAndInitialize@VCCacheEntry@SyncStatus@Shell@Windows@@UISyncStatusCacheEntry@@AEAPEAUIShel.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CE9C (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromIDList @ 0x180038D20 (SHCreateItemFromIDList.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CSyncIntegrationManager::_CreateCacheEntry(CSyncIntegrationManager *this, const ITEMIDLIST *a2)
{
  int v4; // ebx
  void *v5; // rdi
  DWORD v6; // eax
  DWORD v7; // esi
  int LastError; // eax
  Windows::Shell::SyncStatus::CCacheEntry *v10; // [rsp+20h] [rbp-20h] BYREF
  void *ppv; // [rsp+28h] [rbp-18h] BYREF
  struct IPropertyStore *v12; // [rsp+30h] [rbp-10h] BYREF
  struct IShellItem *v13; // [rsp+38h] [rbp-8h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&ppv);
  v4 = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v4 >= 0 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v10);
    v12 = 0LL;
    v13 = (struct IShellItem *)ppv;
    v4 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Shell::SyncStatus::CCacheEntry,ISyncStatusCacheEntry,IShellItem * &,IPropertyStore * &>(
           &v10,
           &v13,
           &v12);
    if ( v4 >= 0 )
    {
      v5 = (void *)*((_QWORD *)this + 22);
      v4 = -2147023436;
      v6 = WaitForSingleObjectEx(v5, 0x1F4u, 0);
      v7 = v6;
      if ( v5 )
      {
        if ( (v6 & 0xFFFFFF7F) == 0 )
          v4 = AddEntryToArray((__int64 *)this + 12, (__int64 *)&v10);
        if ( (v7 & 0xFFFFFF7F) == 0 && !ReleaseMutex(v5) )
        {
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          RaiseException(LastError, 1u, 0, 0LL);
          JUMPOUT(0x18011DF7CLL);
        }
      }
    }
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v10);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&ppv);
  return (unsigned int)v4;
}
