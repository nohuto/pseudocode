/*
 * XREFs of ??_GCApplicationDataCollection@DataPersistence@@UEAAPEAXI@Z @ 0x1801E8E50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18006C498 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VFtmBase@WR.c)
 */

DataPersistence::CApplicationDataCollection *__fastcall DataPersistence::CApplicationDataCollection::`scalar deleting destructor'(
        DataPersistence::CApplicationDataCollection *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IUnknown> *parray; // rcx
  unsigned __int64 v5; // rdi

  parray = this->_rgspApplicationData._parray;
  if ( parray )
  {
    v5 = 0LL;
    if ( this->_rgspApplicationData._celem )
    {
      do
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_rgspApplicationData._parray[v5++]);
      while ( v5 < this->_rgspApplicationData._celem );
      parray = this->_rgspApplicationData._parray;
    }
    CoTaskMemFree(parray);
    this->_rgspApplicationData._parray = 0LL;
  }
  this->_rgspApplicationData._celem = 0LL;
  this->_rgspApplicationData._celemCapacity = 0LL;
  this->refcount_ = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
