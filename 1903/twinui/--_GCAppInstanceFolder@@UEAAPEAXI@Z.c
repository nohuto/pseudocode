/*
 * XREFs of ??_GCAppInstanceFolder@@UEAAPEAXI@Z @ 0x18030C9A0
 * Callers:
 *     ??_ECAppInstanceFolder@@WDA@EAAPEAXI@Z @ 0x1800D3FF0 (--_ECAppInstanceFolder@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MEAA@XZ @ 0x18030C6E8 (--1-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=5
CAppInstanceFolder *__fastcall CAppInstanceFolder::`scalar deleting destructor'(CAppInstanceFolder *this, char a2)
{
  _ITEMIDLIST_ABSOLUTE *obj; // rcx

  obj = this->_spidl._obj;
  this->_spidl._obj = 0LL;
  CoTaskMemFree(obj);
  CItemIDFactory<APPINSTITEM,1346449985>::~CItemIDFactory<APPINSTITEM,1346449985>(&this->CItemIDFactory<APPINSTITEM,1346449985>);
  this->refcount_ = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spunkSite);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
