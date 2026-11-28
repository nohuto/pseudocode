/*
 * XREFs of ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800284A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x18000E8AC (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ?_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ @ 0x180028368 (-_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ.c)
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x180028770 (-_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagprop.c)
 *     ?_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x180028990 (-_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@.c)
 *     ?GetUnaliasedIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@@Z @ 0x180028E08 (-GetUnaliasedIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SHCreateItemFromIDList @ 0x1800A10D0 (SHCreateItemFromIDList.c)
 *     ILClone @ 0x1800A1770 (ILClone.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1801A3A9C (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCIdListPtr@SyncStatus@Shell@Windows@@@@V?$CSimpleArrayStandardCompareHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@V?$CSimpleArrayStandardMergeHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@@@QEAAJ_K@Z @ 0x1805402CC (-RemoveAt@-$CTSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 *     McTemplateU0jq @ 0x180540520 (McTemplateU0jq.c)
 *     McTemplateU0jz @ 0x18054058C (McTemplateU0jz.c)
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
  __int64 v19; // rdx
  LPITEMIDLIST *v20; // rbx
  unsigned __int64 v21; // rax
  void *v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rcx
  const WCHAR *v25; // r9
  signed int LastError; // eax
  int v27; // edx
  unsigned int v28; // r8d
  PSC_STATE v29; // [rsp+30h] [rbp-41h] BYREF
  struct ISyncStatusCacheEntry *v30; // [rsp+38h] [rbp-39h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-31h] BYREF
  const WCHAR *v32; // [rsp+48h] [rbp-29h] BYREF
  __int64 v33; // [rsp+50h] [rbp-21h]
  __int64 v34; // [rsp+58h] [rbp-19h]
  void *ppv[2]; // [rsp+60h] [rbp-11h] BYREF
  struct _GUID v36; // [rsp+70h] [rbp-1h] BYREF

  UnaliasedIDList = GetUnaliasedIDList(a2, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
  if ( UnaliasedIDList >= 0 )
  {
    v30 = 0LL;
    v29 = PSC_DIRTY;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
    v9 = 0LL;
    UnaliasedIDList = CSyncIntegrationManager::_GetValueAndStateFromCache(
                        (CSyncIntegrationManager *)((char *)this - 8),
                        (const struct _ITEMIDLIST_ABSOLUTE *)pv,
                        a4,
                        a5,
                        &v29,
                        &v30);
    if ( UnaliasedIDList >= 0 && a3 )
    {
      if ( v29 )
        goto LABEL_10;
      v10 = *((_QWORD *)this + 15);
      if ( !v10 )
        v10 = 300000LL;
      if ( (*(unsigned __int8 (__fastcall **)(struct ISyncStatusCacheEntry *, __int64))(*(_QWORD *)v30 + 144LL))(
             v30,
             v10) )
      {
LABEL_10:
        *(_QWORD *)&v36.Data1 = 0LL;
        *(_QWORD *)v36.Data4 = 0LL;
        v12 = PSC_READONLY;
        v29 = PSC_READONLY;
        if ( v30 )
        {
          v36 = *(struct _GUID *)(*(__int64 (__fastcall **)(struct ISyncStatusCacheEntry *, void **))(*(_QWORD *)v30 + 120LL))(
                                   v30,
                                   ppv);
          IsAnyProviderEnabled = CSyncIntegrationManager::_IsAnyProviderEnabled(
                                   (CSyncIntegrationManager *)((char *)this - 8),
                                   &v36,
                                   (enum SYNCSTATUS_PROVIDER_STATE *)&v29);
          v12 = v29;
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
          v29 = v16;
          if ( v15 )
          {
            if ( (v16 & 0xFFFFFF7F) == 0 )
            {
              if ( *((_QWORD *)this + 17)
                || ((v17 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow)) == 0LL
                  ? (v17 = 0LL)
                  : (_QWORD *)(*v17 = 0LL, v17[1] = 0LL, v17[2] = 0LL, v17[3] = 0LL),
                    (*((_QWORD *)this + 17) = v17) != 0LL) )
              {
                if ( pv )
                  v9 = ILClone((LPCITEMIDLIST)pv);
                if ( v9 )
                {
                  v18 = (_QWORD *)*((_QWORD *)this + 17);
                  UnaliasedIDList = 0;
                  v19 = v18[1];
                  if ( v19 != v18[3]
                    || (UnaliasedIDList = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                                            *((_QWORD *)this + 17),
                                            v19 + 1),
                        UnaliasedIDList >= 0) )
                  {
                    v20 = (LPITEMIDLIST *)(*v18 + 8 * v18[1]++);
                    if ( v20 )
                    {
                      *v20 = 0LL;
                      *v20 = ILClone(v9);
                    }
                  }
                  v21 = *((_QWORD *)this + 16);
                  if ( !v21 )
                    v21 = 128LL;
                  if ( *(_QWORD *)(*((_QWORD *)this + 17) + 8LL) > v21 )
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
                    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)ppv);
                    if ( SHCreateItemFromIDList((LPCITEMIDLIST)pv, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv) >= 0 )
                    {
                      v22 = ppv[0];
                      v32 = 0LL;
                      v33 = 0LL;
                      v34 = 0LL;
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v32);
                      v33 = -1LL;
                      v34 = -1LL;
                      (*(void (__fastcall **)(void *, __int64, const WCHAR **))(*(_QWORD *)v22 + 40LL))(
                        v22,
                        2147844096LL,
                        &v32);
                      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000000LL) != 0 )
                      {
                        v25 = &pszStart;
                        if ( v32 )
                          v25 = v32;
                        McTemplateU0jz(v24, v23, &v36, v25);
                      }
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v32);
                    }
                    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)ppv);
                  }
                }
              }
              else
              {
                UnaliasedIDList = -2147024882;
              }
              v16 = v29;
            }
            if ( (v16 & 0xFFFFFF7F) == 0 && !ReleaseMutex(v15) )
            {
              LastError = GetLastError();
              if ( LastError > 0 )
                LastError = (unsigned __int16)LastError | 0x80070000;
              Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v27, v28);
              __debugbreak();
            }
          }
        }
        else if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateU0jq(v14, &Shell32_SyncIntegration_SyncStatus_TaskNotScheduled, &v36, (unsigned int)v12);
        }
      }
    }
    CoTaskMemFree(pv);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
  }
  return (unsigned int)UnaliasedIDList;
}
