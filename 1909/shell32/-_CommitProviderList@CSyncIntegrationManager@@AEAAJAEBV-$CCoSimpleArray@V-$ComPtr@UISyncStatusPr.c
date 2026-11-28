/*
 * XREFs of ?_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x180027CA8
 * Callers:
 *     ?_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ @ 0x1800296D4 (-_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x18000E8AC (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180011CF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180016808 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPol.c)
 *     ?_CleanupCache@CSyncIntegrationManager@@AEAAJXZ @ 0x180028194 (-_CleanupCache@CSyncIntegrationManager@@AEAAJXZ.c)
 *     ?GetAt@?$CTSimpleFixedArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@VCISyncStatusProviderInfoComparer@@@@QEBAJ_KAEAV?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@Z @ 0x180028D98 (-GetAt@-$CTSimpleFixedArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@VCISyncStatusPro.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1800291A0 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     _AddEntryToArray @ 0x18002939C (_AddEntryToArray.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1801A3A9C (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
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
  _QWORD *v13; // rdx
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
  signed int LastError; // eax
  int v26; // edx
  unsigned int v27; // r8d
  __int64 v28; // rbx
  signed int v29; // eax
  int v30; // edx
  unsigned int v31; // r8d
  __int64 *v32; // [rsp+20h] [rbp-40h] BYREF
  __int64 v33; // [rsp+28h] [rbp-38h]
  __int64 v34; // [rsp+30h] [rbp-30h]
  __int64 v35; // [rsp+38h] [rbp-28h]
  __int64 v36; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 v37; // [rsp+48h] [rbp-18h]
  __int64 v38; // [rsp+50h] [rbp-10h]
  __int64 v39; // [rsp+58h] [rbp-8h]
  __int64 v40; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v41; // [rsp+B0h] [rbp+50h] BYREF
  void *v42; // [rsp+B8h] [rbp+58h]

  v2 = (void *)*((_QWORD *)this + 22);
  v3 = 0LL;
  v32 = 0LL;
  v34 = 0LL;
  v6 = 0LL;
  v35 = 0LL;
  v33 = 0LL;
  v42 = v2;
  v7 = -2147023436;
  v8 = WaitForSingleObjectEx(v2, 0x1F4u, 0);
  LODWORD(v40) = v8;
  if ( v2 )
  {
    if ( (v8 & 0xFFFFFF7F) == 0 )
    {
      v7 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
             (__int64)this + 64,
             *(_QWORD *)(a2 + 8));
      if ( v7 >= 0 )
      {
        v9 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
               (__int64)&v32,
               *((_QWORD *)this + 9));
        v6 = v33;
        v7 = v9;
        if ( v9 >= 0 )
        {
          for ( i = 0LL; i < *((_QWORD *)this + 9); ++i )
          {
            v41 = 0LL;
            if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,CISyncStatusProviderInfoComparer>::GetAt(
                        (char *)this + 64,
                        i,
                        &v41) >= 0 )
            {
              if ( v6 != v35
                || (v22 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                            (__int64)&v32,
                            v6 + 1),
                    v6 = v33,
                    v22 >= 0) )
              {
                v33 = ++v6;
                v23 = &v32[v6 - 1];
                if ( v23 )
                {
                  v24 = v41;
                  *v23 = v41;
                  if ( v24 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 8LL))(v24);
                }
              }
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v41);
          }
          CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll((char *)this + 64);
          for ( j = 0LL; j < *(_QWORD *)(a2 + 8); ++j )
          {
            v41 = 0LL;
            if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,CISyncStatusProviderInfoComparer>::GetAt(
                        a2,
                        j,
                        &v41) >= 0 )
            {
              v12 = *((_QWORD *)this + 9);
              if ( v12 != *((_QWORD *)this + 11)
                || CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                     (__int64)this + 64,
                     v12 + 1) >= 0 )
              {
                v13 = (_QWORD *)(*((_QWORD *)this + 8) + 8 * (*((_QWORD *)this + 9))++);
                if ( v13 )
                {
                  v14 = v41;
                  *v13 = v41;
                  if ( v14 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
                }
              }
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v41);
          }
          v2 = v42;
        }
      }
      v8 = v40;
    }
    if ( v2 && (v8 & 0xFFFFFF7F) == 0 && !ReleaseMutex(v2) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v26, v27);
      __debugbreak();
    }
  }
  if ( v7 >= 0 )
  {
    v15 = v32;
    v16 = &v32[v6];
    while ( v15 != v16 )
    {
      v28 = *v15;
      v40 = v28;
      if ( v28 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 8LL))(v28);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 72LL))(v28);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v40);
      ++v15;
    }
    CSyncIntegrationManager::_CleanupCache(this);
    v17 = (void *)*((_QWORD *)this + 22);
    v18 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    v19 = WaitForSingleObjectEx(v17, 0x1F4u, 0);
    v20 = v19;
    if ( v17 )
    {
      if ( (v19 & 0xFFFFFF7F) == 0 )
      {
        if ( CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
               (__int64)&v36,
               *((_QWORD *)this + 13)) >= 0
          && *((_QWORD *)this + 13) )
        {
          do
          {
            v40 = *(_QWORD *)(*((_QWORD *)this + 12) + 8 * v18);
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v40);
            AddEntryToArray(&v36, &v40);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v40);
            ++v18;
          }
          while ( v18 < *((_QWORD *)this + 13) );
        }
        v18 = v37;
      }
      if ( (v20 & 0xFFFFFF7F) == 0 && !ReleaseMutex(v17) )
      {
        v29 = GetLastError();
        if ( v29 > 0 )
          v29 = (unsigned __int16)v29 | 0x80070000;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v29, v30, v31);
        __debugbreak();
      }
    }
    if ( v18 )
    {
      do
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v36 + 8 * v3) + 104LL))(*(_QWORD *)(v36 + 8 * v3));
        ++v3;
      }
      while ( v3 < v18 );
    }
    CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::RemoveAll((__int64)&v36);
  }
  CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll(&v32);
  return (unsigned int)v7;
}
