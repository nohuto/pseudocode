/*
 * XREFs of ?CompareIDs@CAppInstanceFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18030D7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18030E804 (-GetPropertyFromIDList@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@.c)
 *     ?_GetDelegateItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18030FFD8 (-_GetDelegateItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsValid@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180310290 (-_IsValid@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELA.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAppInstanceFolder::CompareIDs(
        CAppInstanceFolder *this,
        __int64 lParam,
        const _ITEMIDLIST_RELATIVE *pidl1,
        const _ITEMIDLIST_RELATIVE *pidl2)
{
  int v6; // r14d
  int PropertyFromIDList; // ebx
  int v8; // edx
  const CItemIDFactory<APPINSTITEM,1346449985>::CHILDITEMID *v9; // rax
  int v10; // r8d
  __int64 p_type; // rcx
  bool v12; // zf
  int v13; // r8d
  CAppInstanceFolder *v14; // rcx
  CAppInstanceFolder *v15; // rcx
  int iOrder; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spsiDelegate2; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spsiDelegate1; // [rsp+40h] [rbp-40h] BYREF
  __int64 v20; // [rsp+48h] [rbp-38h]
  CComPropVariant spropvarItemId2; // [rsp+50h] [rbp-30h] BYREF
  CComPropVariant spropvarItemId1; // [rsp+68h] [rbp-18h] BYREF

  v20 = -2LL;
  v6 = lParam;
  iOrder = 0;
  memset(&spropvarItemId1, 0, sizeof(spropvarItemId1));
  PropertyFromIDList = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyFromIDList(
                         pidl1,
                         &PKEY_ItemId,
                         &spropvarItemId1);
  if ( PropertyFromIDList >= 0 )
  {
    memset(&spropvarItemId2, 0, sizeof(spropvarItemId2));
    PropertyFromIDList = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyFromIDList(
                           pidl2,
                           &PKEY_ItemId,
                           &spropvarItemId2);
    if ( PropertyFromIDList >= 0 )
      iOrder = PropVariantCompareEx(&spropvarItemId1, &spropvarItemId2, PVCU_DEFAULT, 4);
    PropVariantClear(&spropvarItemId2);
    if ( PropertyFromIDList >= 0 )
    {
      LOWORD(v8) = iOrder;
      if ( !iOrder && v6 < 0 )
      {
        CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(pidl1);
        v9 = CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(pidl2);
        p_type = (__int64)&v9->innerData.type;
        if ( !v9 )
          p_type = 4LL;
        v12 = v10 == *(_DWORD *)p_type;
        v8 = v10 - *(_DWORD *)p_type;
        iOrder = v8;
        if ( v12 )
        {
          v13 = v10 - 1;
          if ( v13 )
          {
            if ( v13 != 1 )
            {
              PropertyFromIDList = -2147024809;
              goto LABEL_20;
            }
          }
          else
          {
            spsiDelegate1.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiDelegate1);
            PropertyFromIDList = CAppInstanceFolder::_GetDelegateItem(
                                   v14,
                                   pidl1,
                                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                   (void **)&spsiDelegate1.ptr_);
            if ( PropertyFromIDList >= 0 )
            {
              spsiDelegate2.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiDelegate2);
              PropertyFromIDList = CAppInstanceFolder::_GetDelegateItem(
                                     v15,
                                     pidl2,
                                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                     (void **)&spsiDelegate2.ptr_);
              if ( PropertyFromIDList >= 0 )
                PropertyFromIDList = spsiDelegate1.ptr_->Compare(
                                       spsiDelegate1.ptr_,
                                       spsiDelegate2.ptr_,
                                       0x10000000u,
                                       &iOrder);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiDelegate2);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiDelegate1);
            LOWORD(v8) = iOrder;
          }
        }
      }
      if ( PropertyFromIDList >= 0 )
        PropertyFromIDList = (unsigned __int16)v8;
    }
  }
LABEL_20:
  PropVariantClear(&spropvarItemId1);
  return (unsigned int)PropertyFromIDList;
}
