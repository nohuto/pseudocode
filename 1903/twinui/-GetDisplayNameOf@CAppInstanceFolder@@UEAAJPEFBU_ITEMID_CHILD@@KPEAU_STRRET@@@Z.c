/*
 * XREFs of ?GetDisplayNameOf@CAppInstanceFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18030E430
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x180169BE8 (-StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x18030DD04 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18030E804 (-GetPropertyFromIDList@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@.c)
 *     ?_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803100B4 (-_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFold.c)
 *     ?_IsValid@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180310290 (-_IsValid@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELA.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CAppInstanceFolder::GetDisplayNameOf(
        CAppInstanceFolder *this,
        const _ITEMID_CHILD *pidl,
        unsigned int uFlags,
        _STRRET *pName)
{
  int DelegateParentAndItem; // ebx
  const CItemIDFactory<APPINSTITEM,1346449985>::CHILDITEMID *v9; // rax
  __int64 p_type; // rcx
  unsigned int v11; // esi
  const _ITEMID_CHILD *v12; // rcx
  const _tagpropertykey *v13; // rdx
  const CItemIDFactory<APPINSTITEM,1346449985>::CHILDITEMID *v14; // rax
  __int64 v15; // rcx
  CAppInstanceFolder *v16; // rcx
  _ITEMID_CHILD *obj; // rcx
  CCoTaskMemPtr<_ITEMID_CHILD> spidlDelegateChild; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IShellFolder> spsfDelegateParent; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 cchRemainingBuffer; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t *pszRemainingBuffer; // [rsp+48h] [rbp-B8h] BYREF
  CComPropVariant spropvar; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t *ppsz[3]; // [rsp+68h] [rbp-98h] BYREF
  WCHAR szDisplayName[264]; // [rsp+80h] [rbp-80h] BYREF

  ppsz[1] = (wchar_t *)-2LL;
  memset_0(pName, 0, sizeof(_STRRET));
  szDisplayName[0] = 0;
  pszRemainingBuffer = szDisplayName;
  cchRemainingBuffer = 260LL;
  DelegateParentAndItem = 0;
  if ( pidl )
  {
    if ( !uFlags || (uFlags & 1) != 0 )
      goto LABEL_12;
    v9 = CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(pidl);
    p_type = (__int64)&v9->innerData.type;
    if ( !v9 )
      p_type = 4LL;
    if ( *(_DWORD *)p_type == 3 )
      goto LABEL_12;
  }
  spidlDelegateChild._obj = 0LL;
  CoTaskMemFree(0LL);
  DelegateParentAndItem = DisplayNameOfAsString(
                            0LL,
                            (const _ITEMIDLIST_RELATIVE *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<IShellFolder2,IShellFolder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<IShellFolder2,IShellFolder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<IShellFolder2,IShellFolder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<IShellFolder2,IShellFolder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<IShellFolder2,IShellFolder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> > >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<IShellFolder2,IShellFolder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IShellFolder2,IShellFolder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::ChainInterfaces<IShellFolder2,IShellFolder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::IShellFolder2::IShellFolder::IUnknown::__vftable,
                            uFlags,
                            (wchar_t **)&spidlDelegateChild);
  if ( DelegateParentAndItem >= 0 )
  {
    DelegateParentAndItem = StringCchCatExW(
                              szDisplayName,
                              0x104uLL,
                              &spidlDelegateChild._obj->mkid.cb,
                              &pszRemainingBuffer,
                              &cchRemainingBuffer);
    if ( DelegateParentAndItem >= 0 )
    {
      if ( pidl )
        DelegateParentAndItem = StringCchCatExW(
                                  pszRemainingBuffer,
                                  cchRemainingBuffer,
                                  L"\\",
                                  &pszRemainingBuffer,
                                  &cchRemainingBuffer);
    }
  }
  CoTaskMemFree((LPVOID)spidlDelegateChild._obj);
  if ( DelegateParentAndItem >= 0 )
  {
LABEL_12:
    if ( !pidl )
    {
LABEL_27:
      if ( DelegateParentAndItem >= 0 )
      {
        pName->uType = 0;
        return (unsigned int)SHStrDupW(szDisplayName, &pName->pOleStr);
      }
      return (unsigned int)DelegateParentAndItem;
    }
    v11 = uFlags | 1;
    memset(&spropvar, 0, sizeof(spropvar));
    v12 = pidl;
    if ( (v11 & 0x8000) != 0 )
    {
      v13 = &PKEY_ItemId;
    }
    else
    {
      v14 = CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(pidl);
      v15 = (__int64)&v14->innerData.type;
      if ( !v14 )
        v15 = 4LL;
      if ( *(_DWORD *)v15 == 1 )
      {
        spsfDelegateParent.ptr_ = 0LL;
        spidlDelegateChild._obj = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsfDelegateParent);
        DelegateParentAndItem = CAppInstanceFolder::_GetDelegateParentAndItem(
                                  v16,
                                  pidl,
                                  &spsfDelegateParent.ptr_,
                                  &spidlDelegateChild._obj);
        if ( DelegateParentAndItem >= 0 )
        {
          spropvar.vt = 0;
          DelegateParentAndItem = DisplayNameOfAsString(spsfDelegateParent.ptr_, spidlDelegateChild._obj, v11, ppsz);
          if ( DelegateParentAndItem >= 0 )
          {
            spropvar.vt = 31;
            spropvar.bstrVal = ppsz[0];
          }
        }
        obj = spidlDelegateChild._obj;
        spidlDelegateChild._obj = 0LL;
        CoTaskMemFree((LPVOID)obj);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsfDelegateParent);
        goto LABEL_24;
      }
      v13 = &PKEY_ItemNameDisplay;
      v12 = pidl;
    }
    DelegateParentAndItem = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyFromIDList(v12, v13, &spropvar);
LABEL_24:
    if ( DelegateParentAndItem >= 0 )
      DelegateParentAndItem = PropVariantToString(&spropvar, pszRemainingBuffer, cchRemainingBuffer);
    PropVariantClear(&spropvar);
    goto LABEL_27;
  }
  return (unsigned int)DelegateParentAndItem;
}
