/*
 * XREFs of ?v_GetCorrespondingShellView@CPickerController@@MEAAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_NPEAPEAUIShellView@@@Z @ 0x18033BF40
 * Callers:
 *     ?v_GetCorrespondingShellView@CFilePickerController@@EEAAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_NPEAPEAUIShellView@@@Z @ 0x1803540E0 (-v_GetCorrespondingShellView@CFilePickerController@@EEAAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$FindEx@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@?$CTSimpleFixedArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEBAJAEBV?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@AEBUSHELL_VIEW_CACHE_ENTRY@CPickerController@@PEA_K_K@Z @ 0x18033490C (--$FindEx@V-$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@-$C.c)
 *     ??0SHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAA@PEAUIShellItem@@PEAUIShellView@@@Z @ 0x180334D88 (--0SHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAA@PEAUIShellItem@@PEAUIShellView@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPickerController::v_GetCorrespondingShellView(
        CPickerController *this,
        IShellItem *indicatedShellItem,
        const _ITEMIDLIST_ABSOLUTE *parentIdList,
        bool *pfInCurrentLocation,
        IShellView **shellView)
{
  IShellView **v7; // rdi
  int v8; // eax
  int v9; // ebx
  const CPickerController::SHELL_VIEW_CACHE_ENTRY *v10; // rax
  const CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY> *v11; // rdx
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *v12; // rbx
  unsigned __int64 cacheEntryIndex[2]; // [rsp+30h] [rbp-38h] BYREF
  CPickerController::SHELL_VIEW_CACHE_ENTRY v15; // [rsp+40h] [rbp-28h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  cacheEntryIndex[1] = -2LL;
  v7 = shellView;
  *shellView = 0LL;
  shellView = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shellView);
  v8 = SHCreateItemFromIDList(parentIdList, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&shellView);
  v9 = v8;
  if ( v8 >= 0 )
  {
    CPickerController::SHELL_VIEW_CACHE_ENTRY::SHELL_VIEW_CACHE_ENTRY(&v15, (IShellItem *)shellView, 0LL);
    v9 = CTSimpleFixedArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::FindEx<CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>(
           &this->_sarrayCachedViews,
           v11,
           v10,
           cacheEntryIndex);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v15.spsv);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v15);
    if ( v9 >= 0 )
    {
      v12 = (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&this->_sarrayCachedViews._parray[cacheEntryIndex[0]];
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v12 + 1);
      *v7 = (IShellView *)v12[1].ptr_;
      v9 = 0;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x528u, "shell\\twinui\\picker\\controller.cpp", v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shellView);
  return (unsigned int)v9;
}
