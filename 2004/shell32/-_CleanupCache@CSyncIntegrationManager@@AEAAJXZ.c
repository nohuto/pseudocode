/*
 * XREFs of ?_CleanupCache@CSyncIntegrationManager@@AEAAJXZ @ 0x18000CA54
 * Callers:
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x18000C17C (-_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagprop.c)
 *     ?_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x18000C554 (-_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UISyncStatusPr.c)
 * Callees:
 *     _AddEntryToArray @ 0x18000AB38 (_AddEntryToArray.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x18000D040 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ??4?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000D0D0 (--4-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x18001DAE4 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180021644 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1800247EC (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPol.c)
 *     ??$FindEx@VCISyncStatusCacheEntryComparer@@@?$CTSimpleFixedArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@VCISyncStatusCacheEntryComparer@@@@QEBAJAEBVCISyncStatusCacheEntryComparer@@AEBV?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@PEA_K_K@Z @ 0x180025644 (--$FindEx@VCISyncStatusCacheEntryComparer@@@-$CTSimpleFixedArray@V-$ComPtr@UISyncStatusCacheEntr.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1801DE944 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18056AD80 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPoli.c)
 */

__int64 __fastcall CSyncIntegrationManager::_CleanupCache(CSyncIntegrationManager *this)
{
  void *v1; // r12
  __int64 v3; // rbx
  int v4; // edi
  char v5; // r13
  unsigned __int64 v6; // r14
  char v7; // r15
  unsigned __int64 v8; // rax
  __int64 v10; // r13
  __int64 v11; // rdx
  __int64 v12; // rdx
  signed int LastError; // eax
  int v14; // edx
  unsigned int v15; // r8d
  DWORD v16; // [rsp+30h] [rbp-38h] BYREF
  void *v17; // [rsp+38h] [rbp-30h]
  _QWORD v18[5]; // [rsp+40h] [rbp-28h] BYREF
  char IsLocked; // [rsp+B0h] [rbp+48h]
  __int64 v20; // [rsp+B8h] [rbp+50h] BYREF
  __int64 v21; // [rsp+C0h] [rbp+58h] BYREF
  __int64 v22; // [rsp+C8h] [rbp+60h] BYREF

  v1 = (void *)*((_QWORD *)this + 22);
  memset(v18, 0, 32);
  v3 = 0LL;
  v21 = 0LL;
  v4 = -2147023436;
  v17 = v1;
  v16 = WaitForSingleObjectEx(v1, 0x1F4u, 0);
  IsLocked = Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v16);
  v5 = IsLocked;
  if ( IsLocked )
  {
    v4 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
           v18,
           8LL);
    if ( v4 >= 0 )
    {
      v6 = 0LL;
      v7 = 1;
      do
      {
        if ( v6 >= *((_QWORD *)this + 13) )
          break;
        v20 = *(_QWORD *)(*((_QWORD *)this + 12) + 8 * v6);
        v10 = v20;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v20);
        if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 128LL))(v10, v3) )
        {
          Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::operator=(&v21, &v20);
          v3 = v21;
        }
        v11 = *((_QWORD *)this + 16);
        if ( !v11 )
          v11 = 300000LL;
        if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 144LL))(v10, v11) )
        {
          CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::RemoveAt(
            (char *)this + 96,
            v6);
          v4 = AddEntryToArray(v18, &v20);
        }
        else
        {
          ++v6;
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
      }
      while ( v4 >= 0 );
      if ( v4 >= 0 )
      {
        v8 = *((_QWORD *)this + 17);
        if ( !v8 )
          v8 = 128LL;
        if ( *((_QWORD *)this + 13) >= v8 )
        {
          WinSqmSetDWORD(0LL, 9623LL, *((unsigned int *)this + 26));
          v20 = v3;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v20);
          if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,CISyncStatusCacheEntryComparer>::FindEx<CISyncStatusCacheEntryComparer>(
                      (char *)this + 96,
                      v12,
                      &v20,
                      &v22) < 0
            || (int)CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::RemoveAt(
                      (char *)this + 96,
                      v22) < 0 )
          {
            v7 = 0;
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
          if ( v7 )
            AddEntryToArray(v18, &v21);
        }
      }
      v5 = IsLocked;
    }
  }
  if ( v5 && !ReleaseMutex(v1) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v14, v15);
    __debugbreak();
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
  CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::RemoveAll(v18);
  return (unsigned int)v4;
}
