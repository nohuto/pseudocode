/*
 * XREFs of ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18000B060
 * Callers:
 *     <none>
 * Callees:
 *     ?_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ @ 0x18000B81C (-_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ.c)
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x18000BED0 (-_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagprop.c)
 *     ?_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x18000C4AC (-_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CE9C (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetUnaliasedIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@@Z @ 0x18000D4DC (-GetUnaliasedIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@@Z.c)
 *     SHCreateItemFromIDList @ 0x180038D20 (SHCreateItemFromIDList.c)
 *     ILClone @ 0x18003A120 (ILClone.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180056478 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCIdListPtr@SyncStatus@Shell@Windows@@@@V?$CSimpleArrayStandardCompareHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@V?$CSimpleArrayStandardMergeHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@@@QEAAJ_K@Z @ 0x1804C36FC (-RemoveAt@-$CTSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 *     McTemplateU0jq @ 0x1804C393C (McTemplateU0jq.c)
 *     McTemplateU0jz @ 0x1804C39A0 (McTemplateU0jz.c)
 */

__int64 __fastcall CSyncIntegrationManager::GetSyncStatusByIdList(
        CSyncIntegrationManager *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        char a3,
        const struct _tagpropertykey *a4,
        struct tagPROPVARIANT *a5)
{
  int UnaliasedIDList; // edi
  int ValueAndStateFromCache; // eax
  ITEMIDLIST *v10; // r14
  unsigned int v11; // ebx
  bool IsAnyProviderEnabled; // al
  __int64 v13; // rcx
  void *v14; // r15
  DWORD v15; // eax
  DWORD v16; // r13d
  _QWORD *v17; // rax
  _QWORD *v18; // rbx
  _QWORD *v19; // rbx
  __int64 v20; // rdx
  LPITEMIDLIST *v21; // rbx
  unsigned __int64 v22; // rax
  __int64 v24; // rdx
  void *v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // rcx
  const WCHAR *v28; // r9
  int LastError; // eax
  void *ppv; // [rsp+30h] [rbp-50h] BYREF
  struct ISyncStatusCacheEntry *v31; // [rsp+38h] [rbp-48h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-40h] BYREF
  const WCHAR *v33; // [rsp+48h] [rbp-38h] BYREF
  __int64 v34; // [rsp+50h] [rbp-30h]
  __int64 v35; // [rsp+58h] [rbp-28h]
  struct _GUID v36; // [rsp+60h] [rbp-20h] BYREF

  UnaliasedIDList = GetUnaliasedIDList(a2, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
  if ( UnaliasedIDList >= 0 )
  {
    v31 = 0LL;
    LODWORD(ppv) = 2;
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v31);
    ValueAndStateFromCache = CSyncIntegrationManager::_GetValueAndStateFromCache(
                               (CSyncIntegrationManager *)((char *)this - 8),
                               (const struct _ITEMIDLIST_ABSOLUTE *)pidl,
                               a4,
                               a5,
                               (enum PSC_STATE *)&ppv,
                               &v31);
    v10 = 0LL;
    UnaliasedIDList = ValueAndStateFromCache;
    if ( ValueAndStateFromCache >= 0 && a3 )
    {
      if ( (_DWORD)ppv )
        goto LABEL_5;
      v24 = *((_QWORD *)this + 15);
      if ( !v24 )
        v24 = 300000LL;
      if ( (*(unsigned __int8 (__fastcall **)(struct ISyncStatusCacheEntry *, __int64))(*(_QWORD *)v31 + 144LL))(
             v31,
             v24) )
      {
LABEL_5:
        *(_QWORD *)&v36.Data1 = 0LL;
        *(_QWORD *)v36.Data4 = 0LL;
        v11 = 3;
        LODWORD(ppv) = 3;
        if ( v31 )
        {
          v36 = *(struct _GUID *)(*(__int64 (__fastcall **)(struct ISyncStatusCacheEntry *, const WCHAR **))(*(_QWORD *)v31 + 120LL))(
                                   v31,
                                   &v33);
          IsAnyProviderEnabled = CSyncIntegrationManager::_IsAnyProviderEnabled(
                                   (CSyncIntegrationManager *)((char *)this - 8),
                                   &v36,
                                   (enum SYNCSTATUS_PROVIDER_STATE *)&ppv);
          v11 = (unsigned int)ppv;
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
          v14 = (void *)*((_QWORD *)this + 21);
          UnaliasedIDList = -2147023436;
          v15 = WaitForSingleObjectEx(v14, 0x1F4u, 0);
          v16 = v15;
          if ( v14 )
          {
            if ( (v15 & 0xFFFFFF7F) == 0 )
            {
              if ( *((_QWORD *)this + 17) )
                goto LABEL_14;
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
LABEL_14:
                if ( pidl )
                  v10 = ILClone(pidl);
                if ( v10 )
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
                      *v21 = ILClone(v10);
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
                CoTaskMemFree(v10);
                if ( UnaliasedIDList >= 0 )
                {
                  UnaliasedIDList = CSyncIntegrationManager::_QueueBackgroundWork((CSyncIntegrationManager *)((char *)this - 8));
                  if ( UnaliasedIDList >= 0 && (int)Microsoft_Windows_Shell_CoreEnableBits < 0 )
                  {
                    ppv = 0LL;
                    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&ppv);
                    if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
                    {
                      v25 = ppv;
                      v33 = 0LL;
                      v34 = 0LL;
                      v35 = 0LL;
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v33);
                      v34 = -1LL;
                      v35 = -1LL;
                      (*(void (__fastcall **)(void *, __int64, const WCHAR **))(*(_QWORD *)v25 + 40LL))(
                        v25,
                        2147844096LL,
                        &v33);
                      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000000) != 0 )
                      {
                        v28 = &pszStart;
                        if ( v33 )
                          v28 = v33;
                        McTemplateU0jz(v27, v26, &v36, v28);
                      }
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v33);
                    }
                    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&ppv);
                  }
                }
              }
              else
              {
                UnaliasedIDList = -2147024882;
              }
            }
            if ( (v16 & 0xFFFFFF7F) == 0 && !ReleaseMutex(v14) )
            {
              LastError = GetLastError();
              if ( LastError > 0 )
                LastError = (unsigned __int16)LastError | 0x80070000;
              RaiseException(LastError, 1u, 0, 0LL);
              JUMPOUT(0x18011D826LL);
            }
          }
        }
        else if ( (int)Microsoft_Windows_Shell_CoreEnableBits < 0 )
        {
          McTemplateU0jq(v13, &Shell32_SyncIntegration_SyncStatus_TaskNotScheduled, &v36, v11);
        }
      }
    }
    CoTaskMemFree((LPVOID)pidl);
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v31);
  }
  return (unsigned int)UnaliasedIDList;
}
