/*
 * XREFs of ?_ParseAsBarricadePage@CAppInstanceFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803102C4
 * Callers:
 *     ?ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18030F050 (-ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBUAPPINSTITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x180310BB0 (-s_CreateItemID@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBUAPPINSTITEM@@PEAUIPropertySt.c)
 *     IPropertyStore_SetBool @ 0x180415CB8 (IPropertyStore_SetBool.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceFolder::_ParseAsBarricadePage(
        CAppInstanceFolder *this,
        const wchar_t *ppidl,
        _ITEMID_CHILD **__formal)
{
  HRESULT v5; // ebx
  __int16 v7; // [rsp+28h] [rbp-18h] BYREF
  const unsigned __int16 *v8; // [rsp+30h] [rbp-10h]
  APPINSTITEM appItem; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IPropertyStore> spps; // [rsp+78h] [rbp+38h] BYREF

  appItem = (APPINSTITEM)ppidl;
  spps.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spps);
  v5 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)&spps.ptr_);
  if ( v5 >= 0 )
  {
    v5 = IPropertyStore_SetBool(spps.ptr_, &PKEY_IsBarricadePage, 1);
    if ( v5 >= 0 )
    {
      v7 = 31;
      v8 = pszStatus;
      v5 = spps.ptr_->SetValue(spps.ptr_, &PKEY_ItemNameDisplay, (const tagPROPVARIANT *)&v7);
      if ( v5 >= 0 )
      {
        appItem.dwVersion = 1;
        appItem.type = AIT_BARRICADEPAGE;
        v5 = CItemIDFactory<APPINSTITEM,1346449985>::s_CreateItemID(&appItem, spps.ptr_, __formal, this->_pmalloc);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spps);
  return (unsigned int)v5;
}
