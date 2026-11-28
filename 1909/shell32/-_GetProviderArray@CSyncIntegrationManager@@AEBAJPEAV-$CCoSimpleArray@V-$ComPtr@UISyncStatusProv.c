/*
 * XREFs of ?_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x180028AD8
 * Callers:
 *     ?_UpdateItems@CSyncIntegrationManager@@AEAAXXZ @ 0x180027EE0 (-_UpdateItems@CSyncIntegrationManager@@AEAAXXZ.c)
 *     ?_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x180028990 (-_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@.c)
 *     ?Shutdown@CSyncIntegrationManager@@UEAAXXZ @ 0x180540330 (-Shutdown@CSyncIntegrationManager@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x18000E8AC (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ?GetAt@?$CTSimpleFixedArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@VCISyncStatusProviderInfoComparer@@@@QEBAJ_KAEAV?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@Z @ 0x180028D98 (-GetAt@-$CTSimpleFixedArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@VCISyncStatusPro.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1801A3A9C (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

__int64 __fastcall CSyncIntegrationManager::_GetProviderArray(__int64 a1, _QWORD *a2)
{
  void *v2; // r14
  int v5; // ebx
  DWORD v6; // eax
  DWORD v7; // r12d
  unsigned __int64 v8; // r15
  unsigned __int64 i; // rsi
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  _QWORD *v13; // rdx
  __int64 v14; // rcx
  int v16; // eax
  signed int LastError; // eax
  int v18; // edx
  unsigned int v19; // r8d
  __int64 v20; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(void **)(a1 + 176);
  v5 = -2147023436;
  v6 = WaitForSingleObjectEx(v2, 0x1F4u, 0);
  v7 = v6;
  if ( v2 )
  {
    if ( (v6 & 0xFFFFFF7F) == 0 )
    {
      v8 = *(_QWORD *)(a1 + 72);
      v5 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
             (__int64)a2,
             v8);
      if ( v5 >= 0 )
      {
        for ( i = 0LL; i < v8; ++i )
        {
          v20 = 0LL;
          if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,CISyncStatusProviderInfoComparer>::GetAt(
                      a1 + 64,
                      i,
                      &v20) >= 0 )
          {
            v10 = a2[1];
            if ( v10 != a2[3]
              || (v16 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                          (__int64)a2,
                          v10 + 1),
                  v10 = a2[1],
                  v16 >= 0) )
            {
              v11 = v10 + 1;
              v12 = *a2 - 8LL;
              a2[1] = v11;
              v13 = (_QWORD *)(v12 + 8 * v11);
              if ( v13 )
              {
                v14 = v20;
                *v13 = v20;
                if ( v14 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
              }
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
        }
        if ( !a2[1] )
          v5 = -2147023728;
      }
    }
    if ( (v7 & 0xFFFFFF7F) == 0 && !ReleaseMutex(v2) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v18, v19);
      __debugbreak();
    }
  }
  return (unsigned int)v5;
}
