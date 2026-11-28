/*
 * XREFs of ?GetDisplayNameOf@CAppInstanceFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1802DC0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B8681 (memset_0.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1802DB994 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1802DC494 (-GetPropertyFromIDList@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@.c)
 *     ?StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1802DD808 (-StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1802DDFE0 (-_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFold.c)
 *     ?_IsValid@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802DE1BC (-_IsValid@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELA.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CAppInstanceFolder::GetDisplayNameOf(
        const ITEMIDLIST **this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  int DelegateParentAndItem; // ebx
  __int64 IsValid; // rax
  __int64 v10; // rcx
  unsigned int v11; // esi
  const struct _ITEMID_CHILD *v12; // rcx
  const PROPERTYKEY *v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  CAppInstanceFolder *v16; // rcx
  void *v17; // rcx
  unsigned int v19; // [rsp+28h] [rbp-D8h]
  unsigned int v20; // [rsp+28h] [rbp-D8h]
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  struct IShellFolder *v22; // [rsp+38h] [rbp-C8h] BYREF
  UINT cch[2]; // [rsp+40h] [rbp-C0h] BYREF
  PWSTR psz; // [rsp+48h] [rbp-B8h] BYREF
  PROPVARIANT propvar; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v26[3]; // [rsp+68h] [rbp-98h] BYREF
  WCHAR v27[264]; // [rsp+80h] [rbp-80h] BYREF

  v26[1] = (unsigned __int16 *)-2LL;
  memset_0(a4, 0, sizeof(struct _STRRET));
  v27[0] = 0;
  psz = v27;
  *(_QWORD *)cch = 260LL;
  DelegateParentAndItem = 0;
  if ( a2 )
  {
    if ( !a3 || (a3 & 1) != 0 )
      goto LABEL_12;
    IsValid = CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(a2);
    v10 = IsValid + 18;
    if ( !IsValid )
      v10 = 4LL;
    if ( *(_DWORD *)v10 == 3 )
      goto LABEL_12;
  }
  pv = 0LL;
  CoTaskMemFree(0LL);
  DelegateParentAndItem = DisplayNameOfAsString(0LL, this[4], a3, (LPWSTR *)&pv);
  if ( DelegateParentAndItem >= 0 )
  {
    DelegateParentAndItem = StringCchCatExW(
                              (unsigned __int16 *)v27,
                              0x104uLL,
                              (const unsigned __int16 *)pv,
                              (unsigned __int16 **)&psz,
                              (unsigned __int64 *)cch,
                              v19);
    if ( DelegateParentAndItem >= 0 )
    {
      if ( a2 )
        DelegateParentAndItem = StringCchCatExW(
                                  (unsigned __int16 *)psz,
                                  *(unsigned __int64 *)cch,
                                  L"\\",
                                  (unsigned __int16 **)&psz,
                                  (unsigned __int64 *)cch,
                                  v20);
    }
  }
  CoTaskMemFree(pv);
  if ( DelegateParentAndItem >= 0 )
  {
LABEL_12:
    if ( !a2 )
    {
LABEL_27:
      if ( DelegateParentAndItem >= 0 )
      {
        a4->uType = 0;
        return (unsigned int)SHStrDupW(v27, &a4->pOleStr);
      }
      return (unsigned int)DelegateParentAndItem;
    }
    v11 = a3 | 1;
    memset(&propvar, 0, sizeof(propvar));
    v12 = a2;
    if ( (v11 & 0x8000) != 0 )
    {
      v13 = (const PROPERTYKEY *)&PKEY_ItemId;
    }
    else
    {
      v14 = CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(a2);
      v15 = v14 + 18;
      if ( !v14 )
        v15 = 4LL;
      if ( *(_DWORD *)v15 == 1 )
      {
        v22 = 0LL;
        pv = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        DelegateParentAndItem = CAppInstanceFolder::_GetDelegateParentAndItem(
                                  v16,
                                  a2,
                                  &v22,
                                  (struct _ITEMID_CHILD **)&pv);
        if ( DelegateParentAndItem >= 0 )
        {
          propvar.vt = 0;
          DelegateParentAndItem = DisplayNameOfAsString(v22, (const ITEMIDLIST *)pv, v11, (LPWSTR *)v26);
          if ( DelegateParentAndItem >= 0 )
          {
            propvar.vt = 31;
            propvar.puiVal = v26[0];
          }
        }
        v17 = pv;
        pv = 0LL;
        CoTaskMemFree(v17);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        goto LABEL_24;
      }
      v13 = &PKEY_ItemNameDisplay;
      v12 = a2;
    }
    DelegateParentAndItem = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyFromIDList(v12, v13, &propvar);
LABEL_24:
    if ( DelegateParentAndItem >= 0 )
      DelegateParentAndItem = PropVariantToString(&propvar, psz, cch[0]);
    PropVariantClear(&propvar);
    goto LABEL_27;
  }
  return (unsigned int)DelegateParentAndItem;
}
