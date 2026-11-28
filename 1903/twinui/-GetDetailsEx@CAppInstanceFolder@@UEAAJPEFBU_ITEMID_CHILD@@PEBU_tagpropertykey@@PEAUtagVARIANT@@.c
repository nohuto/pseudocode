/*
 * XREFs of ?GetDetailsEx@CAppInstanceFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18030E280
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18030E804 (-GetPropertyFromIDList@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@.c)
 *     ?_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803100B4 (-_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFold.c)
 *     ?_IsValid@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180310290 (-_IsValid@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELA.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAppInstanceFolder::GetDetailsEx(
        CAppInstanceFolder *this,
        const _ITEMID_CHILD *pidl,
        const _tagpropertykey *pkey,
        tagVARIANT *pvar)
{
  HRESULT PropertyFromIDList; // ebx
  const CItemIDFactory<APPINSTITEM,1346449985>::CHILDITEMID *v8; // rax
  __int64 p_type; // rcx
  CAppInstanceFolder *v10; // rcx
  _ITEMID_CHILD *obj; // rcx
  Microsoft::WRL::ComPtr<IShellFolder> spsfParent; // [rsp+30h] [rbp-30h] BYREF
  CCoTaskMemPtr<_ITEMID_CHILD> spidlChild; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h]
  tagPROPVARIANT pv; // [rsp+48h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IShellFolder2> spsf2; // [rsp+98h] [rbp+38h] BYREF

  v15 = -2LL;
  pv.vt = pvar->vt;
  memset(&pv.decVal.2, 0, 22);
  PropertyFromIDList = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyFromIDList(pidl, pkey, &pv);
  if ( PropertyFromIDList >= 0 )
  {
    PropertyFromIDList = PropVariantToVariant(&pv, pvar);
    PropVariantClear(&pv);
  }
  if ( PropertyFromIDList >= 0 && !pvar->vt )
  {
    v8 = CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(pidl);
    p_type = (__int64)&v8->innerData.type;
    if ( !v8 )
      p_type = 4LL;
    if ( *(_DWORD *)p_type == 1 )
    {
      spsfParent.ptr_ = 0LL;
      spidlChild._obj = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsfParent);
      PropertyFromIDList = CAppInstanceFolder::_GetDelegateParentAndItem(v10, pidl, &spsfParent.ptr_, &spidlChild._obj);
      if ( PropertyFromIDList >= 0 )
      {
        spsf2.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsf2);
        PropertyFromIDList = spsfParent.ptr_->QueryInterface(
                               spsfParent.ptr_,
                               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                               (void **)&spsf2);
        if ( PropertyFromIDList >= 0 )
          PropertyFromIDList = spsf2.ptr_->GetDetailsEx(spsf2.ptr_, pidl, pkey, pvar);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsf2);
      }
      obj = spidlChild._obj;
      spidlChild._obj = 0LL;
      CoTaskMemFree((LPVOID)obj);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsfParent);
    }
    else if ( *(_DWORD *)p_type != 2 )
    {
      return (unsigned int)-2147024809;
    }
  }
  return (unsigned int)PropertyFromIDList;
}
