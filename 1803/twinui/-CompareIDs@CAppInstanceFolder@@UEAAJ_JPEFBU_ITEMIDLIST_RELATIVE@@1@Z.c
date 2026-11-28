/*
 * XREFs of ?CompareIDs@CAppInstanceFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180287780
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1802886C8 (-GetPropertyFromIDList@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@.c)
 *     ?_GetDelegateItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x180289AAC (-_GetDelegateItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsValid@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180289D3C (-_IsValid@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELA.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CAppInstanceFolder::CompareIDs(
        CAppInstanceFolder *this,
        int a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  int PropertyFromIDList; // ebx
  int v8; // edx
  __int64 IsValid; // rax
  int v10; // r8d
  __int64 v11; // rcx
  bool v12; // zf
  int v13; // r8d
  CAppInstanceFolder *v14; // rcx
  CAppInstanceFolder *v15; // rcx
  int v17; // [rsp+30h] [rbp-50h] BYREF
  void *v18; // [rsp+38h] [rbp-48h] BYREF
  void *v19[2]; // [rsp+40h] [rbp-40h] BYREF
  PROPVARIANT propvar2; // [rsp+50h] [rbp-30h] BYREF
  PROPVARIANT propvar1; // [rsp+68h] [rbp-18h] BYREF

  v19[1] = (void *)-2LL;
  v17 = 0;
  memset(&propvar1, 0, sizeof(propvar1));
  PropertyFromIDList = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyFromIDList(a3, &PKEY_ItemId, &propvar1);
  if ( PropertyFromIDList >= 0 )
  {
    memset(&propvar2, 0, sizeof(propvar2));
    PropertyFromIDList = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyFromIDList(a4, &PKEY_ItemId, &propvar2);
    if ( PropertyFromIDList >= 0 )
      v17 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 4);
    PropVariantClear(&propvar2);
    if ( PropertyFromIDList >= 0 )
    {
      LOWORD(v8) = v17;
      if ( !v17 && a2 < 0 )
      {
        CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(a3);
        IsValid = CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(a4);
        v11 = IsValid + 18;
        if ( !IsValid )
          v11 = 4LL;
        v12 = v10 == *(_DWORD *)v11;
        v8 = v10 - *(_DWORD *)v11;
        v17 = v8;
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
            v19[0] = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v19);
            PropertyFromIDList = CAppInstanceFolder::_GetDelegateItem(
                                   v14,
                                   a3,
                                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                   v19);
            if ( PropertyFromIDList >= 0 )
            {
              v18 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
              PropertyFromIDList = CAppInstanceFolder::_GetDelegateItem(
                                     v15,
                                     a4,
                                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                     &v18);
              if ( PropertyFromIDList >= 0 )
                PropertyFromIDList = (*(__int64 (__fastcall **)(void *, void *, __int64, int *))(*(_QWORD *)v19[0] + 56LL))(
                                       v19[0],
                                       v18,
                                       0x10000000LL,
                                       &v17);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v19);
            LOWORD(v8) = v17;
          }
        }
      }
      if ( PropertyFromIDList >= 0 )
        PropertyFromIDList = (unsigned __int16)v8;
    }
  }
LABEL_20:
  PropVariantClear(&propvar1);
  return (unsigned int)PropertyFromIDList;
}
