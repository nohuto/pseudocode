/*
 * XREFs of ?_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ @ 0x180486B2C
 * Callers:
 *     ?GetPropertyStore@CExtensionListItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180485890 (-GetPropertyStore@CExtensionListItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x18015F448 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z @ 0x180486D88 (-_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z @ 0x180487370 (-_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z.c)
 */

__int64 __fastcall CExtensionListItem::_EnsurePropertyStore(CExtensionListItem *this)
{
  HRESULT MFURank; // ebx
  wil::PropertyStoreHelper *p_propStore; // r14
  bool v4; // zf
  unsigned __int64 v5; // rsi
  IPropertyStore *ptr; // rbx
  tagPROPVARIANT propVar; // [rsp+20h] [rbp-20h] BYREF
  wil::PropertyStoreHelper prop; // [rsp+70h] [rbp+30h] BYREF
  CCoTaskMemPtr<unsigned short> spszPropValue; // [rsp+78h] [rbp+38h] BYREF

  MFURank = this->_spExtReg.ptr_ == 0LL ? 0x8000FFFF : 0;
  if ( this->_spExtReg.ptr_ )
  {
    p_propStore = &this->_propStore;
    if ( !this->_propStore.m_propStore.ptr_ || this->_fIsDirty )
    {
      prop.m_propStore.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&prop);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&prop);
      MFURank = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)&prop.m_propStore.ptr_);
      if ( MFURank >= 0 )
      {
        v4 = (this->_extState.dwState & 1) == 0;
        propVar.vt = 11;
        propVar.iVal = -1;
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
                    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&spszPropValue);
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
                    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<_GUID> *)&spszPropValue);
                    ++v5;
                  }
                  while ( MFURank >= 0 );
                  if ( MFURank >= 0 )
                  {
                    ptr = prop.m_propStore.ptr_;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p_propStore);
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
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&prop);
    }
  }
  return (unsigned int)MFURank;
}
