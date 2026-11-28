/*
 * XREFs of SHGetTargetFolderIDList @ 0x180471D58
 * Callers:
 *     SHBrowseForFolderA @ 0x180215F60 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x180216160 (SHBrowseForFolderW.c)
 *     ?IsIDListFolderTargetReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18042AC58 (-IsIDListFolderTargetReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x18042D99C (-_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_GetIsLFNDrive@CNewMenu@@AEAAXXZ @ 0x18042E5E4 (-_GetIsLFNDrive@CNewMenu@@AEAAXXZ.c)
 *     SHGetTargetFolderItem @ 0x180471EAC (SHGetTargetFolderItem.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180038D20 (SHCreateItemFromIDList.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18008CC34 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     _anonymous_namespace_::GetTargetIdList @ 0x180471874 (_anonymous_namespace_--GetTargetIdList.c)
 *     ?ShouldTranslateForNavigation@@YA_NPEAUIShellItem@@@Z @ 0x1804719D4 (-ShouldTranslateForNavigation@@YA_NPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall SHGetTargetFolderIDList(const struct _ITEMIDLIST_RELATIVE *pidl, _QWORD *a2, char a3)
{
  void *v3; // rbx
  int v7; // eax
  unsigned int v8; // edi
  HRESULT v9; // eax
  __int64 v10; // rdx
  LPVOID v11; // rdi
  void *v12; // rcx
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  void *ppv; // [rsp+28h] [rbp-18h] BYREF
  int v16; // [rsp+30h] [rbp-10h] BYREF
  LPVOID v17; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  v3 = 0LL;
  *a2 = 0LL;
  pv = 0LL;
  v7 = SHILClone(pidl, (struct _ITEMIDLIST_RELATIVE **)&pv);
  v8 = v7;
  if ( v7 >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
    v9 = SHCreateItemFromIDList((LPCITEMIDLIST)pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    v8 = v9;
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 48LL))(ppv, 536936448LL, &v16);
      v8 = v9;
      if ( v9 >= 0 )
      {
        if ( (v16 & 0x20000000) != 0
          || a3 && ((v16 & 0x10000) != 0 || ShouldTranslateForNavigation((struct IShellItem *)ppv)) )
        {
          v17 = 0LL;
          if ( (int)anonymous_namespace_::GetTargetIdList((__int64)ppv, (LPITEMIDLIST *)&v17) < 0 )
          {
            v11 = pv;
          }
          else
          {
            v11 = v17;
            v17 = 0LL;
            CoTaskMemFree(pv);
          }
          v12 = v17;
          v17 = 0LL;
          CoTaskMemFree(v12);
        }
        else
        {
          v11 = pv;
        }
        *a2 = v11;
        v8 = 0;
        goto LABEL_18;
      }
      v10 = 213LL;
    }
    else
    {
      v10 = 203LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"onecoreuap\\shell\\lib\\idllib.cpp",
      (const char *)(unsigned int)v9);
    v3 = pv;
LABEL_18:
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC8,
    (__int64)"onecoreuap\\shell\\lib\\idllib.cpp",
    (const char *)(unsigned int)v7);
  v3 = pv;
LABEL_19:
  CoTaskMemFree(v3);
  return v8;
}
