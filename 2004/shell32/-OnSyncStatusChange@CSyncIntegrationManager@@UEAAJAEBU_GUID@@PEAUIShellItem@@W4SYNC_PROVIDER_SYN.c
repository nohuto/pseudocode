/*
 * XREFs of ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x18000C470
 * Callers:
 *     <none>
 * Callees:
 *     IPropertyStore_GetString @ 0x180006230 (IPropertyStore_GetString.c)
 *     _AddEntryToArray @ 0x18000AB38 (_AddEntryToArray.c)
 *     ?_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x18000CF28 (-_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheE.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x18000D040 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     _GetIdListForShellItem @ 0x18000D120 (_GetIdListForShellItem.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1800247EC (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPol.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x180055200 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1801DE944 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     IPropertyStore_GetUInt32 @ 0x1805178F8 (IPropertyStore_GetUInt32.c)
 *     _DoesChangeAffectItem @ 0x18056AFBC (_DoesChangeAffectItem.c)
 *     McTemplateU0jzqqzzz_EventWriteTransfer @ 0x18056B140 (McTemplateU0jzqqzzz_EventWriteTransfer.c)
 */

__int64 __fastcall CSyncIntegrationManager::OnSyncStatusChange(
        _QWORD *a1,
        __int64 a2,
        struct IShellItem *a3,
        char a4,
        __int64 a5)
{
  unsigned __int64 v5; // rdi
  unsigned int v10; // r14d
  int CacheEntry; // eax
  struct ISyncStatusCacheEntry *v12; // rbx
  struct IShellItem v14; // rax
  struct IShellItemVtbl *lpVtbl; // rax
  const WCHAR *v16; // rdx
  const WCHAR *v17; // rcx
  const WCHAR *v18; // rax
  void *v19; // rsi
  unsigned __int64 v20; // r14
  DWORD v21; // eax
  __int64 *v22; // rsi
  __int64 v23; // rcx
  __int64 *v24; // r14
  void *v25; // rax
  __int64 *v26; // rbx
  __int64 *v27; // rsi
  signed int LastError; // eax
  int v29; // edx
  unsigned int v30; // r8d
  char v31; // [rsp+58h] [rbp-61h]
  int IdListForShellItem; // [rsp+5Ch] [rbp-5Dh] BYREF
  LPVOID pv; // [rsp+60h] [rbp-59h] BYREF
  struct ISyncStatusCacheEntry *v35; // [rsp+68h] [rbp-51h] BYREF
  __int64 v36; // [rsp+70h] [rbp-49h] BYREF
  __int64 v37; // [rsp+78h] [rbp-41h]
  __int64 v38; // [rsp+80h] [rbp-39h]
  const WCHAR *v39; // [rsp+88h] [rbp-31h] BYREF
  __int64 v40; // [rsp+90h] [rbp-29h]
  __int64 v41; // [rsp+98h] [rbp-21h]
  __int64 v42; // [rsp+A0h] [rbp-19h]
  PROPVARIANT pvar; // [rsp+A8h] [rbp-11h] BYREF
  const WCHAR *v44; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v45; // [rsp+C8h] [rbp+Fh]
  __int64 v46; // [rsp+D0h] [rbp+17h]
  HANDLE hMutex; // [rsp+D8h] [rbp+1Fh]

  v5 = 0LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v36 = 0LL;
    v37 = 0LL;
    v38 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v36);
    v14.lpVtbl = a3->lpVtbl;
    v37 = -1LL;
    v38 = -1LL;
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, __int64 *))v14.lpVtbl->GetDisplayName)(
           a3,
           2147844096LL,
           &v36) >= 0
      || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v36),
          lpVtbl = a3->lpVtbl,
          v37 = -1LL,
          v38 = -1LL,
          ((int (__fastcall *)(struct IShellItem *, __int64, __int64 *))lpVtbl->GetDisplayName)(a3, 2147647488LL, &v36) >= 0) )
    {
      memset(&pvar, 0, sizeof(pvar));
      v39 = 0LL;
      v40 = 0LL;
      v41 = 0LL;
      v44 = 0LL;
      v45 = 0LL;
      v46 = 0LL;
      IPropertyStore_GetUInt32(a5, &PKEY_Sync_ItemState, &IdListForShellItem);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pvar);
      pvar.hVal.QuadPart = -1LL;
      pvar.bstrblobVal.pData = (BYTE *)-1LL;
      IPropertyStore_GetString(a5, (__int64)&PKEY_Sync_ItemStatusText, (PWSTR *)&pvar);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v39);
      v40 = -1LL;
      v41 = -1LL;
      IPropertyStore_GetString(a5, (__int64)&PKEY_Sync_ItemStatusDescription, (PWSTR *)&v39);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v44);
      v45 = -1LL;
      v46 = -1LL;
      IPropertyStore_GetString(a5, (__int64)&PKEY_Sync_ItemStatusAction, (PWSTR *)&v44);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        v16 = &pszStart;
        v17 = &pszStart;
        if ( v44 )
          v17 = v44;
        v18 = &pszStart;
        if ( v39 )
          v18 = v39;
        if ( *(_QWORD *)&pvar.vt )
          v16 = *(const WCHAR **)&pvar.vt;
        McTemplateU0jzqqzzz_EventWriteTransfer(
          (_DWORD)v17,
          (_DWORD)v16,
          a2,
          v36,
          a4,
          IdListForShellItem,
          (__int64)v16,
          (__int64)v18,
          (__int64)v17);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v44);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v39);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&pvar);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v36);
  }
  IdListForShellItem = GetIdListForShellItem(a3, (LPITEMIDLIST *)&pv);
  v10 = IdListForShellItem;
  if ( IdListForShellItem >= 0 )
  {
    v35 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v35);
    CacheEntry = CSyncIntegrationManager::_GetCacheEntry(
                   (CSyncIntegrationManager *)(a1 - 1),
                   (const struct _ITEMIDLIST_ABSOLUTE *)pv,
                   &v35);
    v12 = v35;
    if ( !CacheEntry )
      (*(void (__fastcall **)(struct ISyncStatusCacheEntry *, __int64, __int64))(*(_QWORD *)v35 + 96LL))(v35, a2, a5);
    if ( v31 && (a4 & 3) != 0 )
    {
      v19 = (void *)a1[21];
      v39 = 0LL;
      v40 = 0LL;
      v20 = 0LL;
      v41 = 0LL;
      v42 = 0LL;
      hMutex = v19;
      v21 = WaitForSingleObjectEx(v19, 0x1F4u, 0);
      v37 = (__int64)v19;
      LODWORD(v36) = v21;
      if ( (unsigned __int8)Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v36) )
      {
        v22 = (__int64 *)a1[11];
        v23 = a1[12];
        if ( v22 != &v22[v23] )
        {
          v24 = &v22[v23];
          do
          {
            v25 = (void *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v22 + 152LL))(*v22);
            if ( (unsigned __int8)DoesChangeAffectItem(pv, v25) )
            {
              if ( (a4 & 4) != 0 )
                (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)*v22 + 96LL))(*v22, a2, a5);
              else
                AddEntryToArray(&v39, v22);
            }
            ++v22;
          }
          while ( v22 != v24 );
          v20 = v40;
          v12 = v35;
        }
        pvar.vt = 0;
        if ( v12 )
        {
          if ( (*(int (__fastcall **)(struct ISyncStatusCacheEntry *, __int128 *, PROPVARIANT *))(*(_QWORD *)v12 + 40LL))(
                 v12,
                 &PKEY_Sync_ItemState,
                 &pvar) >= 0
            && pvar.vt == 19
            && pvar.lVal == 3 )
          {
            v26 = (__int64 *)a1[11];
            v27 = &v26[a1[12]];
            if ( v26 != v27 )
            {
              do
              {
                if ( !(*(unsigned __int8 (__fastcall **)(__int64, LPVOID))(*(_QWORD *)*v26 + 136LL))(*v26, pv)
                  && (*(unsigned __int8 (__fastcall **)(__int64, LPVOID))(*(_QWORD *)*v26 + 160LL))(*v26, pv) )
                {
                  AddEntryToArray(&v39, v26);
                }
                ++v26;
              }
              while ( v26 != v27 );
              v20 = v40;
            }
          }
        }
        PropVariantClear(&pvar);
        if ( !ReleaseMutex(hMutex) )
        {
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v29, v30);
          __debugbreak();
        }
      }
      if ( v20 )
      {
        do
        {
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v39[4 * v5] + 104LL))(*(_QWORD *)&v39[4 * v5]);
          ++v5;
        }
        while ( v5 < v20 );
      }
      CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::RemoveAll(&v39);
      v10 = IdListForShellItem;
    }
    CoTaskMemFree(pv);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v35);
  }
  return v10;
}
