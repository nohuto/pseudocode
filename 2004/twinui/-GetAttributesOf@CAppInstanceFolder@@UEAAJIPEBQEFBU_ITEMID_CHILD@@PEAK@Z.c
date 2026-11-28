/*
 * XREFs of ?GetAttributesOf@CAppInstanceFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1802DBC50
 * Callers:
 *     ?ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802DCDC0 (-ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1802DDFE0 (-_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFold.c)
 *     ?_IsValid@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802DE1BC (-_IsValid@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELA.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceFolder::GetAttributesOf(
        CAppInstanceFolder *this,
        unsigned int a2,
        const struct _ITEMIDLIST_RELATIVE **a3,
        unsigned int *a4)
{
  unsigned int *v4; // r15
  unsigned int v7; // edi
  int DelegateParentAndItem; // ebx
  unsigned int v9; // esi
  unsigned int v10; // r15d
  const struct _ITEMIDLIST_RELATIVE *v11; // r13
  __int64 IsValid; // rax
  int v13; // r8d
  __int64 v14; // rcx
  CAppInstanceFolder *v15; // rcx
  void *v16; // rcx
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  struct IShellFolder *v19[3]; // [rsp+38h] [rbp-18h] BYREF
  int v20; // [rsp+98h] [rbp+48h] BYREF
  unsigned int *v21; // [rsp+A8h] [rbp+58h]

  v21 = a4;
  v19[1] = (struct IShellFolder *)-2LL;
  v4 = a4;
  v7 = *a4;
  DelegateParentAndItem = 0;
  v9 = 0;
  if ( a2 )
  {
    v10 = *a4;
    do
    {
      if ( DelegateParentAndItem < 0 )
        break;
      v11 = *a3;
      v20 = v10;
      IsValid = CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(v11);
      v14 = IsValid + 18;
      if ( !IsValid )
        v14 = 4LL;
      switch ( *(_DWORD *)v14 )
      {
        case 1:
          v19[0] = 0LL;
          pv = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v19);
          DelegateParentAndItem = CAppInstanceFolder::_GetDelegateParentAndItem(
                                    v15,
                                    v11,
                                    v19,
                                    (struct _ITEMID_CHILD **)&pv);
          if ( DelegateParentAndItem >= 0 )
            DelegateParentAndItem = ((__int64 (__fastcall *)(struct IShellFolder *, __int64, LPVOID *, int *))v19[0]->lpVtbl->GetAttributesOf)(
                                      v19[0],
                                      1LL,
                                      &pv,
                                      &v20);
          v16 = pv;
          pv = 0LL;
          CoTaskMemFree(v16);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v19);
          v13 = v20;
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
      ++a3;
    }
    while ( v9 < a2 );
    v4 = v21;
  }
  *v4 = v7;
  return (unsigned int)DelegateParentAndItem;
}
