/*
 * XREFs of ?RuntimeClassInitialize@CFileUpdateRequest@@QEAAJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x18032FFD8
 * Callers:
 *     ??$MakeAndInitialize@VCFileUpdateRequest@@V1@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@AEAPEAUIStorageFile@Storage@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCFileUpdateRequest@@AEAVWeakRef@12@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@AEAPEAUIStorageFile@Storage@Windows@@@Z @ 0x18032E1A4 (--$MakeAndInitialize@VCFileUpdateRequest@@V1@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_D.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     McTemplateU0z @ 0x180009254 (McTemplateU0z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18012A03C (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ?GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropertyStore@@@Z @ 0x18015B4E4 (-GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropert.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFileUpdateRequest::RuntimeClassInitialize(
        CFileUpdateRequest *this,
        Microsoft::WRL::WeakRef wpView,
        LOCAL_FILE_UPDATE_DISPOSITION localFileUpdateDisposition,
        ISplashScreen *pFile)
{
  IWeakReference *v8; // rdi
  int ShellItemFromStorageItem; // edi
  _ITEMIDLIST_ABSOLUTE *v10; // r9
  const _GUID *StringRawBuffer; // rax
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v13; // [rsp+60h] [rbp+8h] BYREF
  IWeakReference *ptr; // [rsp+68h] [rbp+10h]

  ptr = wpView.ptr_;
  v8 = (IWeakReference *)wpView.ptr_->__vftable;
  if ( this->_wpView.ptr_ != (IWeakReference *)wpView.ptr_->__vftable )
  {
    v13.ptr_ = (ICallingProcessInfo *)wpView.ptr_->__vftable;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v13);
    v13.ptr_ = (ICallingProcessInfo *)this->_wpView.ptr_;
    this->_wpView.ptr_ = v8;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
  }
  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((Microsoft::WRL::ComPtr<ISplashScreen> *)&this->_spFile, pFile);
  this->_localFileUpdateDisposition = localFileUpdateDisposition;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spOriginalShellItem);
  ShellItemFromStorageItem = GetShellItemFromStorageItem(
                               pFile,
                               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                               &this->_spOriginalShellItem);
  if ( ShellItemFromStorageItem >= 0 )
  {
    ShellItemFromStorageItem = GetUpdateInformation(
                                 this->_spOriginalShellItem.ptr_,
                                 &this->_strContentId._hstring,
                                 0LL,
                                 v10);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    {
      StringRawBuffer = (const _GUID *)WindowsGetStringRawBuffer(this->_strContentId._hstring, 0LL);
      McTemplateU0z(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &Picker_CachedFileUpdater_FileUpdateRequest_Start,
        StringRawBuffer);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)wpView.ptr_);
  return (unsigned int)ShellItemFromStorageItem;
}
