/*
 * XREFs of ?GetAttributesOf@CAppInstanceFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18030DFC0
 * Callers:
 *     ?ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18030F050 (-ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803100B4 (-_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFold.c)
 *     ?_IsValid@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180310290 (-_IsValid@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELA.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceFolder::GetAttributesOf(
        CAppInstanceFolder *this,
        unsigned int cidl,
        const _ITEMIDLIST_RELATIVE **apidl,
        unsigned int *rgfInOut)
{
  unsigned int *v4; // r15
  unsigned int v7; // edi
  int DelegateParentAndItem; // ebx
  unsigned int v9; // esi
  unsigned int v10; // r15d
  const _ITEMIDLIST_RELATIVE *v11; // r13
  const CItemIDFactory<APPINSTITEM,1346449985>::CHILDITEMID *v12; // rax
  unsigned int v13; // r8d
  __int64 p_type; // rcx
  CAppInstanceFolder *v15; // rcx
  _ITEMID_CHILD *obj; // rcx
  CCoTaskMemPtr<_ITEMID_CHILD> spidlChild; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IShellFolder> spsfParent; // [rsp+38h] [rbp-18h] BYREF
  __int64 v20; // [rsp+40h] [rbp-10h]
  unsigned int rgf; // [rsp+98h] [rbp+48h] BYREF
  unsigned int *v22; // [rsp+A8h] [rbp+58h]

  v22 = rgfInOut;
  v20 = -2LL;
  v4 = rgfInOut;
  v7 = *rgfInOut;
  DelegateParentAndItem = 0;
  v9 = 0;
  if ( cidl )
  {
    v10 = *rgfInOut;
    do
    {
      if ( DelegateParentAndItem < 0 )
        break;
      v11 = *apidl;
      rgf = v10;
      v12 = CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(v11);
      p_type = (__int64)&v12->innerData.type;
      if ( !v12 )
        p_type = 4LL;
      switch ( *(_DWORD *)p_type )
      {
        case 1:
          spsfParent.ptr_ = 0LL;
          spidlChild._obj = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsfParent);
          DelegateParentAndItem = CAppInstanceFolder::_GetDelegateParentAndItem(
                                    v15,
                                    v11,
                                    &spsfParent.ptr_,
                                    &spidlChild._obj);
          if ( DelegateParentAndItem >= 0 )
            DelegateParentAndItem = spsfParent.ptr_->GetAttributesOf(
                                      spsfParent.ptr_,
                                      1u,
                                      (const _ITEMID_CHILD *const *)&spidlChild,
                                      &rgf);
          obj = spidlChild._obj;
          spidlChild._obj = 0LL;
          CoTaskMemFree((LPVOID)obj);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsfParent);
          v13 = rgf;
          break;
        case 2:
          v13 = 4456448;
          break;
        case 3:
          v13 = 0x20000000;
          break;
        default:
          DelegateParentAndItem = -2147024809;
          break;
      }
      v7 &= v13;
      ++v9;
      ++apidl;
    }
    while ( v9 < cidl );
    v4 = v22;
  }
  *v4 = v7;
  return (unsigned int)DelegateParentAndItem;
}
