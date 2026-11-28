/*
 * XREFs of SHGetTargetFolderIDList @ 0x18001D43C
 * Callers:
 *     ?IsIDListFolderTargetReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18001D324 (-IsIDListFolderTargetReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHBrowseForFolderA @ 0x18028ACE0 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x18028AF10 (SHBrowseForFolderW.c)
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x1804C7944 (-_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_GetIsLFNDrive@CNewMenu@@AEAAXXZ @ 0x1804C876C (-_GetIsLFNDrive@CNewMenu@@AEAAXXZ.c)
 *     SHGetTargetFolderItem @ 0x18050E7F8 (SHGetTargetFolderItem.c)
 * Callees:
 *     _anonymous_namespace_::GetTargetIdList @ 0x18001D540 (_anonymous_namespace_--GetTargetIdList.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromIDList @ 0x180067F30 (SHCreateItemFromIDList.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800883C8 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ @ 0x18011D870 (--1-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?ShouldTranslateForNavigation@@YA_NPEAUIShellItem@@@Z @ 0x18050E43C (-ShouldTranslateForNavigation@@YA_NPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SHGetTargetFolderIDList(const struct _ITEMIDLIST_RELATIVE *pidl, _QWORD *a2, char a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  HRESULT v8; // eax
  LPVOID v9; // rbx
  __int64 v11; // rdx
  void *ppv; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-28h] BYREF
  int v14; // [rsp+30h] [rbp-20h] BYREF
  _QWORD v15[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v15[1] = -2LL;
  *a2 = 0LL;
  pv = 0LL;
  v6 = SHILClone(pidl, (struct _ITEMIDLIST_RELATIVE **)&pv);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC8,
      (unsigned int)"onecoreuap\\shell\\lib\\idllib.cpp",
      (const char *)(unsigned int)v6,
      (int)ppv);
    goto LABEL_10;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&ppv);
  v8 = SHCreateItemFromIDList((LPCITEMIDLIST)pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v7 = v8;
  if ( v8 < 0 )
  {
    v11 = 203LL;
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 48LL))(ppv, 536936448LL, &v14);
    v7 = v8;
    if ( v8 >= 0 )
    {
      if ( (v14 & 0x20000000) != 0
        || a3 && ((v14 & 0x10000) != 0 || ShouldTranslateForNavigation((struct IShellItem *)ppv)) )
      {
        v15[0] = 0LL;
        if ( (int)anonymous_namespace_::GetTargetIdList(ppv, v15) >= 0 )
        {
          v9 = (LPVOID)v15[0];
          v15[0] = 0LL;
          CoTaskMemFree(pv);
        }
        else
        {
          v9 = pv;
        }
        CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>(v15);
      }
      else
      {
        v9 = pv;
      }
      pv = 0LL;
      *a2 = v9;
      v7 = 0;
      goto LABEL_9;
    }
    v11 = 213LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (unsigned int)"onecoreuap\\shell\\lib\\idllib.cpp",
    (const char *)(unsigned int)v8,
    (int)ppv);
LABEL_9:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&ppv);
LABEL_10:
  CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>(&pv);
  return v7;
}
