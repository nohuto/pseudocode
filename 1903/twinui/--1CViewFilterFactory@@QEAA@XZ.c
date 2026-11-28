/*
 * XREFs of ??1CViewFilterFactory@@QEAA@XZ @ 0x1803353B4
 * Callers:
 *     ??1CPickerController@@MEAA@XZ @ 0x180334ED8 (--1CPickerController@@MEAA@XZ.c)
 *     _CPickerController::CPickerController_::_1_::dtor$10 @ 0x180343824 (_CPickerController--CPickerController_--_1_--dtor$10.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CViewFilterFactory::~CViewFilterFactory(CViewFilterFactory *this)
{
  HSTRING__ *hstring; // rcx
  Microsoft::WRL::ComPtr<ICondition> *parray; // rcx
  unsigned __int64 v4; // rdi
  Windows::Foundation::Collections::IVectorView<HSTRING__ *> *ptr; // rcx

  hstring = this->_strFileExtensions._hstring;
  if ( hstring )
    WindowsDeleteString(hstring);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spExtensionsOrCondition);
  parray = this->_rgLeafFilterConditions._parray;
  if ( parray )
  {
    v4 = 0LL;
    if ( this->_rgLeafFilterConditions._celem )
    {
      do
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_rgLeafFilterConditions._parray[v4++]);
      while ( v4 < this->_rgLeafFilterConditions._celem );
      parray = this->_rgLeafFilterConditions._parray;
    }
    CoTaskMemFree(parray);
    this->_rgLeafFilterConditions._parray = 0LL;
  }
  this->_rgLeafFilterConditions._celem = 0LL;
  this->_rgLeafFilterConditions._celemCapacity = 0LL;
  ptr = this->_spVectorViewFileExtensions.ptr_;
  if ( ptr )
  {
    this->_spVectorViewFileExtensions.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)this);
}
