/*
 * XREFs of SimpleToRealIDListWithContext @ 0x1801C9218
 * Callers:
 *     ?get_Description@CSlideshowFolder@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180145230 (-get_Description@CSlideshowFolder@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     BindCtx_RegisterFolderEnumMode @ 0x1801C81EC (BindCtx_RegisterFolderEnumMode.c)
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x1801C8E84 (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 *     ?GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x1801C900C (-GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 *     ILFree_0 @ 0x18023863E (ILFree_0.c)
 *     SHGetIDListFromObject_0 @ 0x180238656 (SHGetIDListFromObject_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SimpleToRealIDListWithContext(void *a1, __int64 a2, const ITEMIDLIST *a3, LPITEMIDLIST *a4)
{
  signed int ParsingBindCtx; // ebx
  int RealIDL; // eax
  __int64 v8; // r8
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  struct IBindCtx *v14; // rcx
  LPITEMIDLIST v15; // rcx
  IUnknown *v16; // rcx
  const ITEMIDLIST *v17; // rdi
  LPITEMIDLIST v18; // rax
  ITEMIDLIST *v19; // rcx
  ITEMIDLIST *v20; // rcx
  void *v21; // rcx
  struct IBindCtx *v22; // rcx
  struct IBindCtx *v24; // [rsp+30h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-18h] BYREF
  struct IBindCtx *v26; // [rsp+40h] [rbp-10h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+48h] [rbp-8h] BYREF
  void *ppv; // [rsp+70h] [rbp+20h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+88h] [rbp+38h] BYREF

  ppv = a1;
  *a4 = 0LL;
  v26 = 0LL;
  ParsingBindCtx = BindCtx_RegisterFolderEnumMode(0LL, a2, &v26);
  if ( ParsingBindCtx >= 0 )
  {
    ppv = 0LL;
    ParsingBindCtx = SHBindToFolderIDListParent(0LL, a3, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppv, &ppidlLast);
    if ( ParsingBindCtx >= 0 )
    {
      pidl2 = 0LL;
      RealIDL = GetRealIDL(v26, (struct IShellFolder *)ppv, ppidlLast, (LPITEMIDLIST *)&pidl2);
      ParsingBindCtx = RealIDL;
      if ( RealIDL >= 0 )
        goto LABEL_22;
      if ( RealIDL == -2147024672
        || RealIDL == -2147221008
        || (v9 = (unsigned int)(RealIDL + 2147024894), (unsigned int)v9 <= 0x33)
        && (v10 = 0x800000000300BLL, _bittest64(&v10, v9))
        || ParsingBindCtx == -2147024829
        || ParsingBindCtx == -2147024542
        || (v11 = (unsigned int)(ParsingBindCtx + 2147023696), (unsigned int)v11 <= 0x2C)
        && (v12 = 0x100000800009LL, _bittest64(&v12, v11))
        || ParsingBindCtx == -2144927486
        || ParsingBindCtx == -2147024809 )
      {
        ppidl = 0LL;
        ParsingBindCtx = GetParsingBindCtx((IShellFolder *)ppv, ppidlLast, v8, (struct IBindCtx **)&ppidl);
        if ( ParsingBindCtx >= 0 )
        {
          v24 = 0LL;
          ParsingBindCtx = BindCtx_RegisterFolderEnumMode((__int64)ppidl, v13, &v24);
          if ( ParsingBindCtx >= 0 )
            ParsingBindCtx = GetRealIDL(v24, (struct IShellFolder *)ppv, ppidlLast, (LPITEMIDLIST *)&pidl2);
          v14 = v24;
          if ( v24 )
          {
            v24 = 0LL;
            ((void (__fastcall *)(struct IBindCtx *))v14->Release)(v14);
          }
        }
        v15 = ppidl;
        if ( ppidl )
        {
          ppidl = 0LL;
          (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&v15->mkid.cb + 16LL))(v15);
        }
      }
      if ( ParsingBindCtx >= 0 )
      {
LABEL_22:
        v16 = (IUnknown *)ppv;
        v17 = pidl2;
        *a4 = 0LL;
        ParsingBindCtx = SHGetIDListFromObject_0(v16, &ppidl);
        if ( ParsingBindCtx >= 0 )
        {
          v18 = ILCombine(ppidl, v17);
          v19 = ppidl;
          *a4 = v18;
          ParsingBindCtx = v18 == 0LL ? 0x8007000E : 0;
          ILFree_0(v19);
        }
      }
      v20 = (ITEMIDLIST *)pidl2;
      pidl2 = 0LL;
      CoTaskMemFree(v20);
    }
    v21 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
    }
  }
  v22 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    ((void (__fastcall *)(struct IBindCtx *))v22->Release)(v22);
  }
  return (unsigned int)ParsingBindCtx;
}
