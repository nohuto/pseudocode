/*
 * XREFs of ?_GetValidatedUpdatedFile@CFileUpdateRequest@@AEAAJPEAPEAUIStorageItem@Storage@Windows@@@Z @ 0x180330270
 * Callers:
 *     ?v_OnCompleted@CFileUpdateRequest@@EEAAJXZ @ 0x180330BC0 (-v_OnCompleted@CFileUpdateRequest@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x18032F764 (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     ?_ShouldConsiderUpdatesToLocalFileIdentity@CFileUpdateRequest@@AEBA_NXZ @ 0x1803304A4 (-_ShouldConsiderUpdatesToLocalFileIdentity@CFileUpdateRequest@@AEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CFileUpdateRequest::_GetValidatedUpdatedFile(
        CFileUpdateRequest *this,
        Windows::Storage::IStorageItem **ppFile)
{
  Windows::Storage::IStorageFile *ptr; // rcx
  int ShellItemFromStorageItem; // ebx
  BOOL v6; // esi
  HRESULT v7; // ebx
  _ITEMIDLIST_ABSOLUTE *obj; // r15
  _ITEMIDLIST_ABSOLUTE *v9; // r12
  IIEIHE v10; // r8d
  _ITEMIDLIST_ABSOLUTE *v11; // rcx
  _ITEMIDLIST_ABSOLUTE *v12; // rcx
  int nOrder; // [rsp+80h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spsiCurrentFile; // [rsp+88h] [rbp+48h] BYREF
  CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE> spidlCurrent; // [rsp+90h] [rbp+50h] BYREF
  CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE> spidlOriginal; // [rsp+98h] [rbp+58h] BYREF

  *ppFile = 0LL;
  ptr = this->_spUnvalidatedUpdatedFile.ptr_;
  if ( ptr )
  {
    return (unsigned int)CStorageItem_GetValidatedStorageItem(ptr, this->_spszCallerPackageFamilyName._psz, ppFile);
  }
  else if ( CFileUpdateRequest::_ShouldConsiderUpdatesToLocalFileIdentity(this) )
  {
    spsiCurrentFile.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiCurrentFile);
    ShellItemFromStorageItem = GetShellItemFromStorageItem(
                                 this->_spFile.ptr_,
                                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                 &spsiCurrentFile);
    if ( ShellItemFromStorageItem >= 0 )
    {
      v6 = 0;
      v7 = this->_spOriginalShellItem.ptr_->Compare(
             this->_spOriginalShellItem.ptr_,
             spsiCurrentFile.ptr_,
             0x80000000,
             &nOrder);
      if ( !v7 )
      {
        spidlOriginal._obj = 0LL;
        v7 = SHGetIDListFromObject(this->_spOriginalShellItem.ptr_, &spidlOriginal._obj);
        if ( v7 >= 0 )
        {
          spidlCurrent._obj = 0LL;
          v7 = SHGetIDListFromObject(spsiCurrentFile.ptr_, &spidlCurrent._obj);
          if ( v7 >= 0 )
          {
            obj = spidlCurrent._obj;
            v9 = spidlOriginal._obj;
            v6 = ILIsEqual(spidlOriginal._obj, spidlCurrent._obj);
            if ( v6 )
              v6 = ILIsHiddenEqual(v9, obj, v10);
          }
          v11 = spidlCurrent._obj;
          spidlCurrent._obj = 0LL;
          CoTaskMemFree(v11);
        }
        v12 = spidlOriginal._obj;
        spidlOriginal._obj = 0LL;
        CoTaskMemFree(v12);
      }
      if ( v7 < 0 || v6 )
        ShellItemFromStorageItem = -2147467259;
      else
        ShellItemFromStorageItem = this->_spFile.ptr_->QueryInterface(
                                     this->_spFile.ptr_,
                                     &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30,
                                     (void **)ppFile);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiCurrentFile);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)ShellItemFromStorageItem;
}
