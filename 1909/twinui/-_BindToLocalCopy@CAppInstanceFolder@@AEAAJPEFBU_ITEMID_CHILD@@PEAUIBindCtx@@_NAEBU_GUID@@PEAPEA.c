/*
 * XREFs of ?_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18030EE1C
 * Callers:
 *     ?BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18030BFE0 (-BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPE.c)
 *     ?_GetPropertyStore@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18030F1EC (-_GetPropertyStore@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     IPropertyStore_GetString @ 0x18000F3DC (IPropertyStore_GetString.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x18026E0E4 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetFileAttributesFromSFGAOFlags@@YAKK@Z @ 0x18030D794 (-GetFileAttributesFromSFGAOFlags@@YAKK@Z.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18030D93C (-GetPropertyStorageFromIDList@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RE.c)
 *     IPropertyStore_GetUInt32 @ 0x18041AE24 (IPropertyStore_GetUInt32.c)
 *     ?_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z @ 0x180425574 (-_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CAppInstanceFolder::_BindToLocalCopy(
        CAppInstanceFolder *this,
        const ITEMIDLIST *a2,
        struct IBindCtx *a3,
        char a4,
        const struct _GUID *riid,
        void **ppv)
{
  int SyncEventForDownload; // ebx
  char *v11; // rdi
  DWORD v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rdx
  DWORD FileAttributesFromSFGAOFlags; // eax
  __int64 v17; // [rsp+30h] [rbp-30h] BYREF
  void *v18; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  struct IShellItem *ppvItem; // [rsp+48h] [rbp-18h] BYREF
  HANDLE hHandle[2]; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v22; // [rsp+80h] [rbp+20h] BYREF

  hHandle[1] = (HANDLE)-2LL;
  ppvItem = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
  SyncEventForDownload = SHCreateItemWithParent(
                           0LL,
                           (IShellFolder *)(((unsigned __int64)this + 32) & -(__int64)(this != 0LL)),
                           a2,
                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           (void **)&ppvItem);
  if ( SyncEventForDownload >= 0 )
  {
    hHandle[0] = 0LL;
    SyncEventForDownload = _GetSyncEventForDownload(ppvItem, &PKEY_AppToAppItemLocalFileName, L"StreamSync", 0, hHandle);
    v11 = (char *)hHandle[0];
    if ( SyncEventForDownload >= 0 )
    {
      SyncEventForDownload = -2147467259;
      v12 = WaitForSingleObject(hHandle[0], -(a4 != 0));
      if ( v12 == 258 )
      {
        SyncEventForDownload = PSCreateMemoryPropertyStore(riid, ppv);
      }
      else if ( !v12 )
      {
        v17 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        SyncEventForDownload = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyStorageFromIDList(
                                 (__int64)a2,
                                 v13,
                                 &v17);
        if ( SyncEventForDownload >= 0 )
        {
          pv = 0LL;
          CoTaskMemFree(0LL);
          SyncEventForDownload = IPropertyStore_GetString(v17, (__int64)&PKEY_AppToAppItemLocalFileName, (PWSTR *)&pv);
          if ( SyncEventForDownload >= 0 )
          {
            SyncEventForDownload = IPropertyStore_GetUInt32(v17, v14, &v22);
            if ( SyncEventForDownload >= 0 )
            {
              v18 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
              FileAttributesFromSFGAOFlags = GetFileAttributesFromSFGAOFlags(v22);
              SyncEventForDownload = SHSimpleItemFromAttributes(
                                       (PCWSTR)pv,
                                       FileAttributesFromSFGAOFlags,
                                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                       &v18);
              if ( SyncEventForDownload >= 0 )
                SyncEventForDownload = (*(__int64 (__fastcall **)(void *, struct IBindCtx *, const GUID *, const struct _GUID *, void **))(*(_QWORD *)v18 + 24LL))(
                                         v18,
                                         a3,
                                         &BHID_SFObject,
                                         riid,
                                         ppv);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
            }
          }
          CoTaskMemFree(pv);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      }
    }
    hHandle[0] = 0LL;
    if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v11);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
  return (unsigned int)SyncEventForDownload;
}
