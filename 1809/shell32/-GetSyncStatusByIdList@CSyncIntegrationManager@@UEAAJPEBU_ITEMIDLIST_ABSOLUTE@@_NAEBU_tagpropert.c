/*
 * XREFs of ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18000CE70
 * Callers:
 *     <none>
 * Callees:
 *     ?_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ @ 0x18000CD30 (-_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ.c)
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x18000D154 (-_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagprop.c)
 *     ?_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x18000D370 (-_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@.c)
 *     ?GetUnaliasedIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@@Z @ 0x18000D7E8 (-GetUnaliasedIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180016CFC (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     SHCreateItemFromIDList @ 0x18003F9D0 (SHCreateItemFromIDList.c)
 *     ILClone @ 0x1800406C0 (ILClone.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1801A249C (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCIdListPtr@SyncStatus@Shell@Windows@@@@V?$CSimpleArrayStandardCompareHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@V?$CSimpleArrayStandardMergeHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@@@QEAAJ_K@Z @ 0x18053E54C (-RemoveAt@-$CTSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 *     McTemplateU0jq @ 0x18053E7A0 (McTemplateU0jq.c)
 *     McTemplateU0jz @ 0x18053E80C (McTemplateU0jz.c)
 */

__int64 __fastcall CSyncIntegrationManager::GetSyncStatusByIdList(
        CSyncIntegrationManager *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        char a3,
        const struct _tagpropertykey *a4,
        struct tagPROPVARIANT *a5)
{
  int UnaliasedIDList; // edi
  ITEMIDLIST *v9; // r15
  __int64 v10; // rdx
  PSC_STATE v12; // ebx
  bool IsAnyProviderEnabled; // al
  __int64 v14; // rcx
  void *v15; // r12
  PSC_STATE v16; // eax
  _QWORD *v17; // rax
  _QWORD *v18; // rbx
  _QWORD *v19; // rbx
  __int64 v20; // rdx
  LPITEMIDLIST *v21; // rbx
  unsigned __int64 v22; // rax
  void *v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  const WCHAR *v26; // r9
  signed int LastError; // eax
  int v28; // edx
  unsigned int v29; // r8d
  PSC_STATE v30; // [rsp+30h] [rbp-41h] BYREF
  struct ISyncStatusCacheEntry *v31; // [rsp+38h] [rbp-39h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-31h] BYREF
  const WCHAR *v33; // [rsp+48h] [rbp-29h] BYREF
  __int64 v34; // [rsp+50h] [rbp-21h]
  __int64 v35; // [rsp+58h] [rbp-19h]
  void *ppv[2]; // [rsp+60h] [rbp-11h] BYREF
  struct _GUID v37; // [rsp+70h] [rbp-1h] BYREF

  UnaliasedIDList = GetUnaliasedIDList(a2, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
  if ( UnaliasedIDList >= 0 )
  {
    v31 = 0LL;
    v30 = PSC_DIRTY;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
    v9 = 0LL;
    UnaliasedIDList = CSyncIntegrationManager::_GetValueAndStateFromCache(
                        (CSyncIntegrationManager *)((char *)this - 8),
                        (const struct _ITEMIDLIST_ABSOLUTE *)pv,
                        a4,
                        a5,
                        &v30,
                        &v31);
    if ( UnaliasedIDList >= 0 && a3 )
    {
      if ( v30 )
        goto LABEL_10;
      v10 = *((_QWORD *)this + 15);
      if ( !v10 )
        v10 = 300000LL;
      if ( (*(unsigned __int8 (__fastcall **)(struct ISyncStatusCacheEntry *, __int64))(*(_QWORD *)v31 + 144LL))(
             v31,
             v10) )
      {
LABEL_10:
        *(_QWORD *)&v37.Data1 = 0LL;
        *(_QWORD *)v37.Data4 = 0LL;
        v12 = PSC_READONLY;
        v30 = PSC_READONLY;
        if ( v31 )
        {
          v37 = *(struct _GUID *)(*(__int64 (__fastcall **)(struct ISyncStatusCacheEntry *, void **))(*(_QWORD *)v31 + 120LL))(
                                   v31,
                                   ppv);
          IsAnyProviderEnabled = CSyncIntegrationManager::_IsAnyProviderEnabled(
                                   (CSyncIntegrationManager *)((char *)this - 8),
                                   &v37,
                                   (enum SYNCSTATUS_PROVIDER_STATE *)&v30);
          v12 = v30;
        }
        else
        {
          IsAnyProviderEnabled = CSyncIntegrationManager::_IsAnyProviderEnabled(
                                   (CSyncIntegrationManager *)((char *)this - 8),
                                   0LL,
                                   0LL);
        }
        if ( IsAnyProviderEnabled )
        {
          v15 = (void *)*((_QWORD *)this + 21);
          UnaliasedIDList = -2147023436;
          v16 = WaitForSingleObjectEx(v15, 0x1F4u, 0);
          v30 = v16;
          if ( v15 )
          {
            if ( (v16 & 0xFFFFFF7F) == 0 )
            {
              if ( *((_QWORD *)this + 17) )
                goto LABEL_19;
              v17 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
              v18 = v17;
              if ( v17 )
              {
                memset_0(v17, 0, 0x20uLL);
                *v18 = 0LL;
                v18[1] = 0LL;
                v18[2] = 0LL;
                v18[3] = 0LL;
              }
              else
              {
                v18 = 0LL;
              }
              *((_QWORD *)this + 17) = v18;
              if ( v18 )
              {
LABEL_19:
                if ( pv )
                  v9 = ILClone((LPCITEMIDLIST)pv);
                if ( v9 )
                {
                  v19 = (_QWORD *)*((_QWORD *)this + 17);
                  UnaliasedIDList = 0;
                  v20 = v19[1];
                  if ( v20 != v19[3]
                    || (UnaliasedIDList = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                                            *((_QWORD *)this + 17),
                                            v20 + 1),
                        UnaliasedIDList >= 0) )
                  {
                    v21 = (LPITEMIDLIST *)(*v19 + 8 * v19[1]++);
                    if ( v21 )
                    {
                      *v21 = 0LL;
                      *v21 = ILClone(v9);
                    }
                  }
                  v22 = *((_QWORD *)this + 16);
                  if ( !v22 )
                    v22 = 128LL;
                  if ( *(_QWORD *)(*((_QWORD *)this + 17) + 8LL) > v22 )
                    UnaliasedIDList = CTSimpleArray<Windows::Shell::SyncStatus::CIdListPtr,4294967294,CTPolicyCoTaskMem<Windows::Shell::SyncStatus::CIdListPtr>,CSimpleArrayStandardCompareHelper<Windows::Shell::SyncStatus::CIdListPtr>,CSimpleArrayStandardMergeHelper<Windows::Shell::SyncStatus::CIdListPtr>>::RemoveAt();
                }
                else
                {
                  UnaliasedIDList = -2147024882;
                }
                CoTaskMemFree(v9);
                if ( UnaliasedIDList >= 0 )
                {
                  UnaliasedIDList = CSyncIntegrationManager::_QueueBackgroundWork((CSyncIntegrationManager *)((char *)this - 8));
                  if ( UnaliasedIDList >= 0 && (Microsoft_Windows_Shell_CoreEnableBits & 0x80000000LL) != 0 )
                  {
                    ppv[0] = 0LL;
                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(ppv);
                    if ( SHCreateItemFromIDList((LPCITEMIDLIST)pv, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv) >= 0 )
                    {
                      v23 = ppv[0];
                      v33 = 0LL;
                      v34 = 0LL;
                      v35 = 0LL;
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v33);
                      v34 = -1LL;
                      v35 = -1LL;
                      (*(void (__fastcall **)(void *, __int64, const WCHAR **))(*(_QWORD *)v23 + 40LL))(
                        v23,
                        2147844096LL,
                        &v33);
                      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000000LL) != 0 )
                      {
                        v26 = &pszStart;
                        if ( v33 )
                          v26 = v33;
                        McTemplateU0jz(v25, v24, &v37, v26);
                      }
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v33);
                    }
                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(ppv);
                  }
                }
              }
              else
              {
                UnaliasedIDList = -2147024882;
              }
              v16 = v30;
            }
            if ( (v16 & 0xFFFFFF7F) == 0 && !ReleaseMutex(v15) )
            {
              LastError = GetLastError();
              if ( LastError > 0 )
                LastError = (unsigned __int16)LastError | 0x80070000;
              Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v28, v29);
              __debugbreak();
            }
          }
        }
        else if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateU0jq(v14, &Shell32_SyncIntegration_SyncStatus_TaskNotScheduled, &v37, (unsigned int)v12);
        }
      }
    }
    CoTaskMemFree(pv);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
  }
  return (unsigned int)UnaliasedIDList;
}
