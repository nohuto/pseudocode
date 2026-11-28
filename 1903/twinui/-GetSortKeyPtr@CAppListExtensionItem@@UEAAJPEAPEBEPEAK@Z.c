/*
 * XREFs of ?GetSortKeyPtr@CAppListExtensionItem@@UEAAJPEAPEBEPEAK@Z @ 0x180426A60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetDisplayProperties@CAppListExtensionItem@@UEAAJPEAPEAUIPropertyStore@@@Z @ 0x180426520 (-GetDisplayProperties@CAppListExtensionItem@@UEAAJPEAPEAUIPropertyStore@@@Z.c)
 *     ?GenerateSortKey@@YAJPEBGPEAPEAEPEAK@Z @ 0x18042EF7C (-GenerateSortKey@@YAJPEBGPEAPEAEPEAK@Z.c)
 */

__int64 __fastcall CAppListExtensionItem::GetSortKeyPtr(
        CAppListExtensionItem *this,
        unsigned __int8 **prgSortKey,
        unsigned int *pcbSortKey)
{
  CCoTaskMemPtr<unsigned char> *p_rgSortKey; // r14
  int DisplayProperties; // edi
  IPropertyStore *ptr; // rbx
  unsigned __int16 vt; // ax
  CPropVariant spropvar; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IPropertyStore> spps; // [rsp+70h] [rbp+30h] BYREF

  p_rgSortKey = &this->_rgSortKey;
  *prgSortKey = 0LL;
  *pcbSortKey = 0;
  DisplayProperties = 0;
  if ( this->_rgSortKey._obj )
    goto LABEL_14;
  spps.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spps);
  DisplayProperties = CAppListExtensionItem::GetDisplayProperties(this, &spps.ptr_);
  if ( DisplayProperties >= 0 )
  {
    ptr = spps.ptr_;
    spropvar.vt = 0;
    DisplayProperties = spps.ptr_->GetValue(spps.ptr_, &PKEY_ItemNameSortOverride, &spropvar);
    if ( DisplayProperties < 0 || (vt = spropvar.vt) == 0 )
    {
      DisplayProperties = ptr->GetValue(ptr, &PKEY_Tile_LongDisplayName, &spropvar);
      if ( DisplayProperties < 0 || (vt = spropvar.vt) == 0 )
      {
        DisplayProperties = ptr->GetValue(ptr, &PKEY_ItemNameDisplay, &spropvar);
        vt = spropvar.vt;
      }
    }
    if ( DisplayProperties >= 0 )
    {
      if ( vt == 31 )
        DisplayProperties = GenerateSortKey(spropvar.bstrVal, &p_rgSortKey->_obj, &this->_cbSortKey);
      else
        DisplayProperties = -2147467259;
    }
    PropVariantClear(&spropvar);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spps);
  if ( DisplayProperties >= 0 )
  {
LABEL_14:
    *prgSortKey = p_rgSortKey->_obj;
    *pcbSortKey = this->_cbSortKey;
  }
  return (unsigned int)DisplayProperties;
}
