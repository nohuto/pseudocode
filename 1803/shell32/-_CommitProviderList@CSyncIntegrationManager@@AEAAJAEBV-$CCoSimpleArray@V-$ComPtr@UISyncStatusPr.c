/*
 * XREFs of ?_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x18000BAA8
 * Callers:
 *     ?_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ @ 0x18000BCC4 (-_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009628 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _AddEntryToArray @ 0x18000A0C4 (_AddEntryToArray.c)
 *     ?_CleanupCache@CSyncIntegrationManager@@AEAAJXZ @ 0x18000C284 (-_CleanupCache@CSyncIntegrationManager@@AEAAJXZ.c)
 *     ?GetAt@?$CTSimpleFixedArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@VCISyncStatusProviderInfoComparer@@@@QEBAJ_KAEAV?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@Z @ 0x18000C7A8 (-GetAt@-$CTSimpleFixedArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@VCISyncStatusPro.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18000C814 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C868 (-InternalRelease@-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CE9C (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18001FA5C (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPol.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180056478 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncIntegrationManager::_CommitProviderList(CSyncIntegrationManager *this, __int64 a2)
{
  void *v2; // r15
  unsigned __int64 v3; // rdi
  __int64 v6; // rbx
  int v7; // r12d
  DWORD v8; // eax
  int v9; // eax
  unsigned __int64 i; // r15
  unsigned __int64 j; // r15
  __int64 v12; // rdx
  __int64 *v13; // rdx
  __int64 v14; // rcx
  __int64 *v15; // rsi
  __int64 *v16; // r15
  void *v17; // rsi
  unsigned __int64 v18; // rbx
  DWORD v19; // eax
  DWORD v20; // r15d
  int v22; // eax
  __int64 *v23; // rdx
  __int64 v24; // rcx
  int LastError; // eax
  __int64 v26; // rbx
  int v27; // eax
  __int64 *v28; // [rsp+20h] [rbp-40h] BYREF
  __int64 v29; // [rsp+28h] [rbp-38h]
  __int64 v30; // [rsp+30h] [rbp-30h]
  __int64 v31; // [rsp+38h] [rbp-28h]
  __int64 v32; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 v33; // [rsp+48h] [rbp-18h]
  __int64 v34; // [rsp+50h] [rbp-10h]
  __int64 v35; // [rsp+58h] [rbp-8h]
  __int64 v36; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v37; // [rsp+B0h] [rbp+50h] BYREF
  void *v38; // [rsp+B8h] [rbp+58h]

  v2 = (void *)*((_QWORD *)this + 22);
  v3 = 0LL;
  v28 = 0LL;
  v30 = 0LL;
  v6 = 0LL;
  v31 = 0LL;
  v29 = 0LL;
  v38 = v2;
  v7 = -2147023436;
  v8 = WaitForSingleObjectEx(v2, 0x1F4u, 0);
  LODWORD(v36) = v8;
  if ( v2 )
  {
    if ( (v8 & 0xFFFFFF7F) == 0 )
    {
      v7 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
             (char *)this + 64,
             *(_QWORD *)(a2 + 8));
      if ( v7 >= 0 )
      {
        v9 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
               &v28,
               *((_QWORD *)this + 9));
        v6 = v29;
        v7 = v9;
        if ( v9 >= 0 )
        {
          for ( i = 0LL; i < *((_QWORD *)this + 9); ++i )
          {
            v37 = 0LL;
            if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,CISyncStatusProviderInfoComparer>::GetAt(
                        (char *)this + 64,
                        i,
                        &v37) >= 0 )
            {
              if ( v6 != v31
                || (v22 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                            &v28,
                            v6 + 1),
                    v6 = v29,
                    v22 >= 0) )
              {
                v29 = ++v6;
                v23 = &v28[v6 - 1];
                if ( v23 )
                {
                  v24 = v37;
                  *v23 = v37;
                  if ( v24 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 8LL))(v24);
                }
              }
            }
            Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>::InternalRelease(&v37);
          }
          CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll((char *)this + 64);
          for ( j = 0LL; j < *(_QWORD *)(a2 + 8); ++j )
          {
            v37 = 0LL;
            if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,CISyncStatusProviderInfoComparer>::GetAt(
                        a2,
                        j,
                        &v37) >= 0 )
            {
              v12 = *((_QWORD *)this + 9);
              if ( v12 != *((_QWORD *)this + 11)
                || (int)CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                          (char *)this + 64,
                          v12 + 1) >= 0 )
              {
                v13 = (__int64 *)(*((_QWORD *)this + 8) + 8 * (*((_QWORD *)this + 9))++);
                if ( v13 )
                {
                  v14 = v37;
                  *v13 = v37;
                  if ( v14 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
                }
              }
            }
            Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>::InternalRelease(&v37);
          }
          v2 = v38;
        }
      }
      v8 = v36;
    }
    if ( v2 && (v8 & 0xFFFFFF7F) == 0 && !ReleaseMutex(v2) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      RaiseException(LastError, 1u, 0, 0LL);
      JUMPOUT(0x18011DDFALL);
    }
  }
  if ( v7 >= 0 )
  {
    v15 = v28;
    v16 = &v28[v6];
    while ( v15 != v16 )
    {
      v26 = *v15;
      v36 = v26;
      if ( v26 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 8LL))(v26);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 72LL))(v26);
      Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>::InternalRelease(&v36);
      ++v15;
    }
    CSyncIntegrationManager::_CleanupCache(this);
    v17 = (void *)*((_QWORD *)this + 22);
    v18 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    v19 = WaitForSingleObjectEx(v17, 0x1F4u, 0);
    v20 = v19;
    if ( v17 )
    {
      if ( (v19 & 0xFFFFFF7F) == 0 )
      {
        if ( (int)CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                    &v32,
                    *((_QWORD *)this + 13)) >= 0
          && *((_QWORD *)this + 13) )
        {
          do
          {
            v36 = *(_QWORD *)(*((_QWORD *)this + 12) + 8 * v18);
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v36);
            AddEntryToArray(&v32, &v36);
            Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v36);
            ++v18;
          }
          while ( v18 < *((_QWORD *)this + 13) );
        }
        v18 = v33;
      }
      if ( (v20 & 0xFFFFFF7F) == 0 && !ReleaseMutex(v17) )
      {
        v27 = GetLastError();
        if ( v27 > 0 )
          v27 = (unsigned __int16)v27 | 0x80070000;
        RaiseException(v27, 1u, 0, 0LL);
        JUMPOUT(0x18011DE96LL);
      }
    }
    if ( v18 )
    {
      do
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v32 + 8 * v3) + 104LL))(*(_QWORD *)(v32 + 8 * v3));
        ++v3;
      }
      while ( v3 < v18 );
    }
    CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::RemoveAll(&v32);
  }
  CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll(&v28);
  return (unsigned int)v7;
}
