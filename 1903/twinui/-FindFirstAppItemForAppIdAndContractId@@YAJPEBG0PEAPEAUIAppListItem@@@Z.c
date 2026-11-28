/*
 * XREFs of ?FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z @ 0x180426000
 * Callers:
 *     ?_GetExtensionListItemPropertyStoreForAppItem@@YAJPEAUIShellItem@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18033A924 (-_GetExtensionListItemPropertyStoreForAppItem@@YAJPEAUIShellItem@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800A2674 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x180425D44 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z @ 0x180426340 (-GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z.c)
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x180429658 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z.c)
 */

__int64 __fastcall FindFirstAppItemForAppIdAndContractId(
        const wchar_t *pszAppID,
        const wchar_t *pszContractID,
        IAppListItem **ppAppListItem)
{
  int Instance; // ebx
  unsigned int v7; // edi
  IObjectArray *ptr; // rbx
  Microsoft::WRL::ComPtr<IObjectArray> spoaExtensions; // [rsp+30h] [rbp-10h] BYREF
  CCoTaskMemPtr<unsigned short> spszAppIdTest; // [rsp+38h] [rbp-8h] BYREF
  unsigned int cExtensions; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IExtensionListItem> speli; // [rsp+78h] [rbp+38h] BYREF

  *ppAppListItem = 0LL;
  spoaExtensions.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spoaExtensions);
  Instance = CExtensionList::CreateInstance(
               pszContractID,
               0LL,
               &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
               (void **)&spoaExtensions.ptr_);
  if ( Instance >= 0 )
  {
    v7 = 0;
    Instance = spoaExtensions.ptr_->GetCount(spoaExtensions.ptr_, &cExtensions);
    if ( Instance >= 0 )
    {
      while ( v7 < cExtensions )
      {
        speli.ptr_ = 0LL;
        ptr = spoaExtensions.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&speli);
        Instance = ptr->GetAt(ptr, v7, &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4, (void **)&speli.ptr_);
        if ( Instance >= 0 )
        {
          Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&spszAppIdTest);
          Instance = GetAppIdForExtensionListItem(speli.ptr_, &spszAppIdTest._obj);
          if ( Instance >= 0 && CompareStringOrdinal(spszAppIdTest._obj, -1, pszAppID, -1, 1) == 2 )
          {
            Instance = _MapExtensionToAppItem(speli.ptr_, 0LL, ppAppListItem);
            if ( Instance >= 0 )
            {
              CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<_COMDLG_FILTERSPEC> *)&spszAppIdTest);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&speli);
              break;
            }
          }
          CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<_COMDLG_FILTERSPEC> *)&spszAppIdTest);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&speli);
        ++v7;
        if ( Instance < 0 )
          break;
      }
      if ( Instance >= 0 && !*ppAppListItem )
        Instance = -2147467259;
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spoaExtensions);
  return (unsigned int)Instance;
}
