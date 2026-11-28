/*
 * XREFs of ?_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z @ 0x18042815C
 * Callers:
 *     ?_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ @ 0x180427EF0 (-_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180036DC4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x18004C838 (--0RoVariant@@QEAA@PEAUIInspectable@@_N@Z.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x18004CD14 (--1RoVariant@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z @ 0x18011FEE8 (-GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall CExtensionListItem::_GetCustomStringProperty(
        CExtensionListItem *this,
        const wchar_t *pszPropName,
        wchar_t **ppszPropValue)
{
  Windows::Foundation::IExtensionRegistration *ptr; // rbx
  int String; // edi
  HRESULT v7; // eax
  IInspectable *pI; // rbx
  bool v9; // r8
  HSTRING__ *v10; // rcx
  int v11; // eax
  const wchar_t *StringRawBuffer; // rax
  unsigned int v13; // edx
  void *v14; // rcx
  unsigned __int64 v15; // r9
  unsigned __int64 v17; // [rsp+20h] [rbp-39h]
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> > spMapView; // [rsp+30h] [rbp-29h] BYREF
  Windows::Internal::String strPropValue; // [rsp+38h] [rbp-21h] BYREF
  int v20; // [rsp+40h] [rbp-19h]
  RoVariant::Accessor v21; // [rsp+48h] [rbp-11h] BYREF
  RoVariant spPropValue; // [rsp+58h] [rbp-1h] BYREF
  Windows::Internal::StringReference strPropName; // [rsp+68h] [rbp+Fh] BYREF

  *ppszPropValue = 0LL;
  ptr = this->_spExtReg.ptr_;
  spMapView.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMapView);
  String = ptr->get_Attributes(ptr, &spMapView.ptr_);
  if ( String >= 0 )
  {
    spPropValue._pI = 0LL;
    spPropValue._hrState = 0;
    Windows::Internal::StringReference::_ConstructorHelper(&strPropName, pszPropName);
    v21._pI = (IInspectable *)&spPropValue;
    *(_QWORD *)&v21._hrState = 0LL;
    v7 = spMapView.ptr_->Lookup(spMapView.ptr_, strPropName._hstring, (IInspectable **)&v21._hrState);
    pI = v21._pI;
    String = v7;
    RoVariant::RoVariant((RoVariant *)&strPropValue, *(IInspectable **)&v21._hrState, v9);
    v10 = (HSTRING__ *)pI->__vftable;
    pI->__vftable = (IInspectable_vtbl *)strPropValue._hstring;
    v11 = v20;
    strPropValue._hstring = v10;
    v20 = (int)pI[1].__vftable;
    LODWORD(pI[1].__vftable) = v11;
    RoVariant::~RoVariant((RoVariant *)&strPropValue);
    if ( String >= 0 )
    {
      v21 = (RoVariant::Accessor)spPropValue;
      strPropValue._hstring = 0LL;
      String = RoVariant::Accessor::GetString(&v21, &strPropValue._hstring);
      if ( String >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(strPropValue._hstring, 0LL);
        v15 = -1LL;
        do
          ++v15;
        while ( StringRawBuffer[v15] );
        String = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, StringRawBuffer, v15, v17, ppszPropValue);
      }
      if ( strPropValue._hstring )
        WindowsDeleteString(strPropValue._hstring);
    }
    RoVariant::~RoVariant(&spPropValue);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMapView);
  return (unsigned int)String;
}
