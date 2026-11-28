/*
 * XREFs of ?_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ @ 0x180427EF0
 * Callers:
 *     ?GetPropertyStore@CExtensionListItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804269E0 (-GetPropertyStore@CExtensionListItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800A2674 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z @ 0x18042815C (-_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z @ 0x180428590 (-_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z.c)
 */

__int64 __fastcall CExtensionListItem::_EnsurePropertyStore(CExtensionListItem *this)
{
  wil::PropertyStoreHelper *p_propStore; // r14
  HRESULT MFURank; // ebx
  bool v4; // zf
  unsigned __int64 v5; // rsi
  IPropertyStore *ptr; // rbx
  tagPROPVARIANT propVar; // [rsp+20h] [rbp-20h] BYREF
  wil::PropertyStoreHelper prop; // [rsp+70h] [rbp+30h] BYREF
  CCoTaskMemPtr<unsigned short> spszPropValue; // [rsp+78h] [rbp+38h] BYREF

  if ( this->_spExtReg.ptr_ )
  {
    p_propStore = &this->_propStore;
    MFURank = 0;
    if ( !this->_propStore.m_propStore.ptr_ || this->_fIsDirty )
    {
      prop.m_propStore.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&prop);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&prop);
      MFURank = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)&prop.m_propStore.ptr_);
      if ( MFURank >= 0 )
      {
        v4 = (this->_extState.dwState & 1) == 0;
        propVar.iVal = -1;
        propVar.vt = 11;
        if ( v4 )
          propVar.iVal = 0;
        MFURank = prop.m_propStore.ptr_->SetValue(prop.m_propStore.ptr_, &PKEY_AppContract_Pinned, &propVar);
        if ( MFURank >= 0 )
        {
          v4 = (this->_extState.dwState & 2) == 0;
          propVar.vt = 11;
          propVar.iVal = -1;
          if ( v4 )
            propVar.iVal = 0;
          MFURank = prop.m_propStore.ptr_->SetValue(prop.m_propStore.ptr_, &PKEY_AppContract_Hidden, &propVar);
          if ( MFURank >= 0 )
          {
            propVar.vt = 19;
            propVar.decVal.Lo32 = this->_extState.dwPinnedOrder;
            MFURank = prop.m_propStore.ptr_->SetValue(prop.m_propStore.ptr_, &PKEY_AppContract_PinnedOrder, &propVar);
            if ( MFURank >= 0 )
            {
              MFURank = CExtensionListItem::_GetMFURank(this, (long double *)&spszPropValue);
              if ( MFURank >= 0 )
              {
                *(CCoTaskMemPtr<unsigned short> *)&propVar.intVal = spszPropValue;
                propVar.vt = 5;
                MFURank = prop.m_propStore.ptr_->SetValue(prop.m_propStore.ptr_, &PKEY_AppContract_Relevance, &propVar);
                if ( MFURank >= 0 )
                {
                  v5 = 0LL;
                  do
                  {
                    if ( v5 >= 4 )
                      break;
                    Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&spszPropValue);
                    if ( CExtensionListItem::_GetCustomStringProperty(
                           this,
                           g_rgCustomProperties[v5].pszPropName,
                           &spszPropValue._obj) >= 0 )
                    {
                      MFURank = InitPropVariantFromStringAsVector(spszPropValue._obj, &propVar);
                      if ( MFURank >= 0 )
                      {
                        MFURank = prop.m_propStore.ptr_->SetValue(
                                    prop.m_propStore.ptr_,
                                    g_rgCustomProperties[v5].propKey,
                                    &propVar);
                        PropVariantClear(&propVar);
                      }
                    }
                    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<_COMDLG_FILTERSPEC> *)&spszPropValue);
                    ++v5;
                  }
                  while ( MFURank >= 0 );
                  if ( MFURank >= 0 )
                  {
                    ptr = prop.m_propStore.ptr_;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p_propStore);
                    MFURank = ptr->QueryInterface(
                                ptr,
                                &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                (void **)&p_propStore->m_propStore.ptr_);
                    this->_fIsDirty = 0;
                  }
                }
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&prop);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)MFURank;
}
