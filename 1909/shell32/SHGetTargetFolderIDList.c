/*
 * XREFs of SHGetTargetFolderIDList @ 0x18000F268
 * Callers:
 *     ?IsIDListFolderTargetReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18000F160 (-IsIDListFolderTargetReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHBrowseForFolderA @ 0x1802629A0 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x180262BD0 (SHBrowseForFolderW.c)
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x1804A1CB4 (-_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_GetIsLFNDrive@CNewMenu@@AEAAXXZ @ 0x1804A2A7C (-_GetIsLFNDrive@CNewMenu@@AEAAXXZ.c)
 *     SHGetTargetFolderItem @ 0x1804E6910 (SHGetTargetFolderItem.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _anonymous_namespace_::GetTargetIdList @ 0x18000F368 (_anonymous_namespace_--GetTargetIdList.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18006ED14 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHCreateItemFromIDList @ 0x1800A10D0 (SHCreateItemFromIDList.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?ShouldTranslateForNavigation@@YA_NPEAUIShellItem@@@Z @ 0x1804E65FC (-ShouldTranslateForNavigation@@YA_NPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall SHGetTargetFolderIDList(const struct _ITEMIDLIST_RELATIVE *pidl, _QWORD *a2, char a3)
{
  struct _ITEMIDLIST_RELATIVE *v3; // rbx
  int v7; // eax
  unsigned int v8; // edi
  HRESULT v9; // eax
  void *v10; // rdi
  void *v11; // rcx
  __int64 v13; // rdx
  struct _ITEMIDLIST_RELATIVE *v14; // [rsp+20h] [rbp-20h] BYREF
  void *ppv; // [rsp+28h] [rbp-18h] BYREF
  int v16; // [rsp+30h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  v3 = 0LL;
  *a2 = 0LL;
  v14 = 0LL;
  v7 = SHILClone(pidl, &v14);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC8,
      (unsigned int)"onecoreuap\\shell\\lib\\idllib.cpp",
      (const char *)(unsigned int)v7,
      (int)v14);
    v3 = v14;
    goto LABEL_10;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
  v9 = SHCreateItemFromIDList((LPCITEMIDLIST)pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v8 = v9;
  if ( v9 < 0 )
  {
    v13 = 203LL;
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 48LL))(ppv, 536936448LL, &v16);
    v8 = v9;
    if ( v9 >= 0 )
    {
      if ( (v16 & 0x20000000) != 0
        || a3 && ((v16 & 0x10000) != 0 || ShouldTranslateForNavigation((struct IShellItem *)ppv)) )
      {
        pv = 0LL;
        if ( (int)anonymous_namespace_::GetTargetIdList(ppv, &pv) >= 0 )
        {
          v10 = pv;
          pv = 0LL;
          CoTaskMemFree(v14);
        }
        else
        {
          v10 = v14;
        }
        v11 = pv;
        pv = 0LL;
        CoTaskMemFree(v11);
      }
      else
      {
        v10 = v14;
      }
      *a2 = v10;
      v8 = 0;
      goto LABEL_9;
    }
    v13 = 213LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (unsigned int)"onecoreuap\\shell\\lib\\idllib.cpp",
    (const char *)(unsigned int)v9,
    (int)v14);
  v3 = v14;
LABEL_9:
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
LABEL_10:
  CoTaskMemFree(v3);
  return v8;
}
