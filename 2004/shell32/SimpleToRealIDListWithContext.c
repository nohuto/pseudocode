/*
 * XREFs of SimpleToRealIDListWithContext @ 0x18051F03C
 * Callers:
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180475970 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_Browse@CheckAndReNavigateToParentTask@@AEAAXPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x18051981C (-_Browse@CheckAndReNavigateToParentTask@@AEAAXPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ?_OnChange@CSFToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x1805400A0 (-_OnChange@CSFToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHBindToFolderIDListParentEx @ 0x18004C2E0 (SHBindToFolderIDListParentEx.c)
 *     SHFullIDListFromFolderAndRelativeItem @ 0x1800D8684 (SHFullIDListFromFolderAndRelativeItem.c)
 *     ?FailForceReturn@@YAHJ@Z @ 0x18010CAA0 (-FailForceReturn@@YAHJ@Z.c)
 *     ??1?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ @ 0x18011D870 (--1-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x1801C9354 (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 *     ?GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x18020FD10 (-GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 *     BindCtx_RegisterFolderEnumMode_1 @ 0x18051EEE8 (BindCtx_RegisterFolderEnumMode_1.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SimpleToRealIDListWithContext(
        __int64 a1,
        enum FOLDER_ENUM_MODE a2,
        const ITEMIDLIST *a3,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  int ParsingBindCtx; // ebx
  const struct _ITEMID_CHILD *v8; // rdi
  int RealIDL; // eax
  int v10; // ecx
  struct IShellFolder2 *v11; // rcx
  struct IShellFolder2 *ppv; // [rsp+30h] [rbp-30h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-28h] BYREF
  struct IBindCtx *v15; // [rsp+40h] [rbp-20h] BYREF
  struct _ITEMID_CHILD *v16; // [rsp+48h] [rbp-18h] BYREF
  struct IBindCtx *v17[2]; // [rsp+50h] [rbp-10h] BYREF

  v17[1] = (struct IBindCtx *)-2LL;
  *a4 = 0LL;
  v17[0] = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v17);
  ParsingBindCtx = BindCtx_RegisterFolderEnumMode_1(0LL, a2, v17);
  if ( ParsingBindCtx >= 0 )
  {
    ppv = 0LL;
    ParsingBindCtx = SHBindToFolderIDListParentEx(
                       0LL,
                       a3,
                       0LL,
                       &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                       (void **)&ppv,
                       &ppidlLast);
    if ( ParsingBindCtx >= 0 )
    {
      v16 = 0LL;
      v8 = (const struct _ITEMID_CHILD *)ppidlLast;
      RealIDL = GetRealIDL(v17[0], (struct IShellFolder *)ppv, (const struct _ITEMID_CHILD *)ppidlLast, &v16);
      ParsingBindCtx = RealIDL;
      if ( RealIDL >= 0 )
        goto LABEL_12;
      if ( (unsigned int)FailForceReturn(RealIDL) || v10 == -2147024809 )
      {
        ppidlLast = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppidlLast);
        ParsingBindCtx = GetParsingBindCtx(ppv, v8, 1, (struct IBindCtx **)&ppidlLast);
        if ( ParsingBindCtx >= 0 )
        {
          v15 = 0LL;
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v15);
          ParsingBindCtx = BindCtx_RegisterFolderEnumMode_1((__int64)ppidlLast, a2, &v15);
          if ( ParsingBindCtx >= 0 )
            ParsingBindCtx = GetRealIDL(v15, (struct IShellFolder *)ppv, v8, &v16);
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v15);
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppidlLast);
      }
      if ( ParsingBindCtx >= 0 )
LABEL_12:
        ParsingBindCtx = SHFullIDListFromFolderAndRelativeItem((IUnknown *)ppv, v16, a4);
      CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>((void **)&v16);
    }
    v11 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      ((void (__fastcall *)(struct IShellFolder2 *))v11->lpVtbl->Release)(v11);
    }
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v17);
  return (unsigned int)ParsingBindCtx;
}
