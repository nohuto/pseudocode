/*
 * XREFs of ?_ShouldReparentItem@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180195190
 * Callers:
 *     ?SelectAndEditItem@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180185AF0 (-SelectAndEditItem@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18000A160 (-GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ILIsEqual @ 0x18002A3E0 (ILIsEqual.c)
 *     SHCreateItemFromIDList @ 0x180038D20 (SHCreateItemFromIDList.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BD254 (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_ShouldReparentItem(LPCITEMIDLIST *this, const ITEMIDLIST *a2)
{
  int v3; // eax
  unsigned int v4; // esi
  HRESULT v5; // eax
  int v6; // eax
  __int64 v7; // rdi
  unsigned int i; // r14d
  __int64 v9; // rdi
  __int64 *v10; // rcx
  HRESULT v11; // eax
  struct IBindCtx *v12; // rdx
  const struct _GUID *v13; // r8
  int UnaliasedItem; // eax
  void *v16; // [rsp+30h] [rbp-40h] BYREF
  int v17; // [rsp+38h] [rbp-38h] BYREF
  struct IShellItem *v18; // [rsp+40h] [rbp-30h] BYREF
  void *ppv; // [rsp+48h] [rbp-28h] BYREF
  __int64 v20; // [rsp+50h] [rbp-20h] BYREF
  __int64 v21; // [rsp+58h] [rbp-18h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  pidl2 = 0LL;
  v3 = SHILCloneParent(a2, (struct _ITEMIDLIST_RELATIVE **)&pidl2);
  v4 = v3;
  if ( v3 >= 0 )
  {
    if ( ILIsEqual(this[90], pidl2) )
    {
      v4 = 1;
      goto LABEL_31;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
    v5 = SHCreateItemFromIDList(pidl2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    v4 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3943,
        (__int64)"shell\\shell32\\defview.cpp",
        (const char *)(unsigned int)v5);
LABEL_30:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
      goto LABEL_31;
    }
    v21 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
    v6 = (**(__int64 (__fastcall ***)(LPCITEMIDLIST, GUID *, __int64 *))&this[67]->mkid.cb)(
           this[67],
           &GUID_fdbee76e_f12b_408e_93ab_9be8521000d9,
           &v21);
    v4 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3945,
        (__int64)"shell\\shell32\\defview.cpp",
        (const char *)(unsigned int)v6);
LABEL_29:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
      goto LABEL_30;
    }
    v20 = 0LL;
    v7 = v21;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v20);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 24LL))(v7, &v20) >= 0 )
    {
      v16 = 0LL;
      for ( i = 0; ; ++i )
      {
        v9 = v20;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v16);
        if ( (*(int (__fastcall **)(__int64, _QWORD, void **))(*(_QWORD *)v9 + 64LL))(v9, i, &v16) < 0 )
          break;
        if ( (*(int (__fastcall **)(void *, void *, __int64, int *))(*(_QWORD *)v16 + 56LL))(
               v16,
               ppv,
               0x20000000LL,
               &v17) >= 0
          && !v17 )
        {
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v16);
          v4 = 0;
          goto LABEL_28;
        }
      }
      v10 = (__int64 *)&v16;
      goto LABEL_27;
    }
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v18);
    v11 = SHCreateItemFromIDList(this[90], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v18);
    v4 = v11;
    if ( v11 >= 0 )
    {
      v16 = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v16);
      UnaliasedItem = GetUnaliasedItem(v18, v12, v13, &v16);
      v4 = UnaliasedItem;
      if ( UnaliasedItem >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, void *, __int64, int *))(*(_QWORD *)v16 + 56LL))(
               v16,
               ppv,
               0x20000000LL,
               &v17) < 0
          || v17 )
        {
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v16);
          v10 = (__int64 *)&v18;
LABEL_27:
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(v10);
          v4 = -2147467259;
          goto LABEL_28;
        }
        v4 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x395A,
          (__int64)"shell\\shell32\\defview.cpp",
          (const char *)(unsigned int)UnaliasedItem);
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v16);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3957,
        (__int64)"shell\\shell32\\defview.cpp",
        (const char *)(unsigned int)v11);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v18);
LABEL_28:
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v20);
    goto LABEL_29;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x393E,
    (__int64)"shell\\shell32\\defview.cpp",
    (const char *)(unsigned int)v3);
LABEL_31:
  CoTaskMemFree((LPVOID)pidl2);
  return v4;
}
