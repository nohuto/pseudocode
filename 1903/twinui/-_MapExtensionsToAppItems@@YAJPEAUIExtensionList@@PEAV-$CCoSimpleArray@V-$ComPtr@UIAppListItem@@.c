/*
 * XREFs of ?_MapExtensionsToAppItems@@YAJPEAUIExtensionList@@PEAV?$CCoSimpleArray@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@@@@Z @ 0x1804296D0
 * Callers:
 *     ?MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z @ 0x1804273B0 (-MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011B9DC (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x180429658 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z.c)
 */

__int64 __fastcall _MapExtensionsToAppItems(
        IExtensionList *pel,
        CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *> > *prgMappedItems)
{
  int i; // ebx
  unsigned int v5; // esi
  IObjectArray *ptr; // rbx
  int v7; // eax
  BUCKET **v8; // r8
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<IAppListItem> *v10; // rdx
  IAppListItem *v11; // rcx
  Microsoft::WRL::ComPtr<IAppListItem> speai; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IExtensionListItem> speli; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IExtensionListInternal> spelInternal; // [rsp+40h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spsiAppsFolder; // [rsp+48h] [rbp-8h] BYREF
  unsigned int cExtensions; // [rsp+80h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spoaExtensions; // [rsp+88h] [rbp+38h] BYREF

  spsiAppsFolder.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiAppsFolder);
  i = SHGetKnownFolderItem(
        &FOLDERID_AppsFolder,
        KF_FLAG_DONT_VERIFY,
        0LL,
        &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
        (void **)&spsiAppsFolder.ptr_);
  if ( i >= 0 )
  {
    spelInternal.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spelInternal);
    i = pel->QueryInterface(pel, &GUID_582cf6d4_faf0_48a9_9bce_56211d58880a, (void **)&spelInternal);
    if ( i >= 0 )
    {
      spoaExtensions.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spoaExtensions);
      i = pel->QueryInterface(pel, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (void **)&spoaExtensions);
      if ( i >= 0 )
      {
        v5 = 0;
        for ( i = spoaExtensions.ptr_->GetCount(spoaExtensions.ptr_, &cExtensions); i >= 0; ++v5 )
        {
          if ( v5 >= cExtensions )
            break;
          speli.ptr_ = 0LL;
          ptr = spoaExtensions.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&speli);
          i = ptr->GetAt(ptr, v5, &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4, (void **)&speli.ptr_);
          if ( i >= 0 )
          {
            speai.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&speai);
            v7 = _MapExtensionToAppItem(
                   speli.ptr_,
                   spsiAppsFolder.ptr_,
                   (Microsoft::WRL::ComPtr<IImmersiveWindowManager> **)&speai);
            if ( v7 < 0 )
            {
              if ( v7 == -2147023728 )
                spelInternal.ptr_->InvalidateLastWrite(spelInternal.ptr_, RegistrationData);
            }
            else
            {
              celem = prgMappedItems->_celem;
              i = 0;
              if ( celem != prgMappedItems->_celemCapacity
                || (i = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                          prgMappedItems,
                          celem + 1,
                          v8),
                    i >= 0) )
              {
                v10 = (Microsoft::WRL::ComPtr<IAppListItem> *)&prgMappedItems->_parray[prgMappedItems->_celem++];
                if ( v10 )
                {
                  v11 = speai.ptr_;
                  v10->ptr_ = speai.ptr_;
                  if ( v11 )
                    v11->AddRef(v11);
                }
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&speai);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&speli);
        }
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spoaExtensions);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spelInternal);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiAppsFolder);
  return (unsigned int)i;
}
