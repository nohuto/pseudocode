/*
 * XREFs of ?_CanAddValidatedItem@CFileOpenPickerUIBase@@IEAAJPEAUIStorageItem@Storage@Windows@@PEAE@Z @ 0x18035D4AC
 * Callers:
 *     ?AddFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAUIStorageFile@Storage@Windows@@PEAW4AddFileResult@Provider@Pickers@45@@Z @ 0x18035B170 (-AddFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAUIStorageFile@Storage@Windows@@PEAW4AddFi.c)
 *     ?CanAddFile@CFileOpenPickerUIBase@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAE@Z @ 0x18035B3C0 (-CanAddFile@CFileOpenPickerUIBase@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAE@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x180359A24 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFileOpenPickerUIBase::_CanAddValidatedItem(
        CFileOpenPickerUIBase *this,
        Windows::Storage::IStorageItem *pFileIn,
        unsigned __int8 *pfValue)
{
  int ShellItemFromStorageItem; // ebx
  Microsoft::WRL::ComPtr<IShellItem> spsiFile; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IAppInstanceViewPriv> spView; // [rsp+58h] [rbp+20h] BYREF

  *pfValue = 0;
  spsiFile.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsiFile);
  ShellItemFromStorageItem = GetShellItemFromStorageItem(pFileIn, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &spsiFile);
  if ( ShellItemFromStorageItem >= 0 )
  {
    spView.ptr_ = 0LL;
    ShellItemFromStorageItem = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
                                 &this->_wpView,
                                 (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv> >)&spView);
    if ( ShellItemFromStorageItem >= 0 )
      *pfValue = spView.ptr_->DoesItemMatchViewFilter(spView.ptr_, spsiFile.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spView);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsiFile);
  return (unsigned int)ShellItemFromStorageItem;
}
