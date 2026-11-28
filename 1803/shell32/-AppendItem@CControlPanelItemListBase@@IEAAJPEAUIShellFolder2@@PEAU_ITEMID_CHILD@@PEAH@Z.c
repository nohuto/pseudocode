/*
 * XREFs of ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z @ 0x1800BB1E8
 * Callers:
 *     ?_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z @ 0x1800B81E4 (-_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z.c)
 *     ?_LoadCategories@CControlPanelCategoryList@@AEAAJPEAUIShellFolder2@@@Z @ 0x1800BE5C4 (-_LoadCategories@CControlPanelCategoryList@@AEAAJPEAUIShellFolder2@@@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180037EC0 (SHGetIDListFromObject.c)
 *     SHGetImageList @ 0x18005FCF0 (SHGetImageList.c)
 *     ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x1800621CC (-_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18008CC34 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     DPA_InsertPtr @ 0x18008DC80 (DPA_InsertPtr.c)
 *     ILCombine @ 0x1800937F0 (ILCombine.c)
 *     ?s_Create@CControlPanelItem@@SAJPEAPEAV1@@Z @ 0x1800BB474 (-s_Create@CControlPanelItem@@SAJPEAPEAV1@@Z.c)
 *     ?Release@CControlPanelItem@@QEAAKXZ @ 0x1800BB4F4 (-Release@CControlPanelItem@@QEAAKXZ.c)
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x1800BB588 (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 *     ?GetDisplayNameOf@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1800BCBA0 (-GetDisplayNameOf@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelItemListBase::AppendItem(
        CControlPanelItemListBase *this,
        IUnknown *a2,
        const ITEMIDLIST *a3,
        int *a4)
{
  LPITEMIDLIST v7; // r15
  HRESULT v8; // ebx
  LPWSTR v9; // rdi
  HRESULT (__stdcall *Release)(IShellFolder2 *, LPCITEMIDLIST, SHGDNF, STRRET *); // rax
  int v11; // eax
  HRESULT (__stdcall *v12)(IShellFolder2 *, LPCITEMIDLIST, SHGDNF, STRRET *); // rax
  int DisplayNameOf; // eax
  int inserted; // eax
  int v16; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  LPWSTR pszBuf; // [rsp+40h] [rbp-C0h] BYREF
  CControlPanelItemListBase *v19; // [rsp+48h] [rbp-B8h]
  void *ppvObj; // [rsp+50h] [rbp-B0h] BYREF
  STRRET pstr; // [rsp+60h] [rbp-A0h] BYREF
  STRRET v22; // [rsp+170h] [rbp+70h] BYREF

  v19 = this;
  v7 = 0LL;
  v8 = SHGetIDListFromObject(a2, &ppidl);
  if ( v8 >= 0 )
  {
    v7 = ILCombine(ppidl, a3);
    v8 = v7 == 0LL ? 0x8007000E : 0;
    CoTaskMemFree(ppidl);
  }
  if ( v8 >= 0 )
  {
    v8 = CControlPanelItem::s_Create((struct CControlPanelItem **)&pszBuf);
    if ( v8 < 0 )
    {
LABEL_22:
      CoTaskMemFree(v7);
      return (unsigned int)v8;
    }
    v9 = pszBuf;
    if ( !a4 )
    {
      v8 = SHGetImageList(2, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &ppvObj);
      if ( v8 < 0 )
      {
LABEL_21:
        CControlPanelItem::Release((CControlPanelItem *)v9);
        goto LABEL_22;
      }
      _GetILIndexFromItem((struct IShellFolder *)a2, a3, 0, &v16);
      v8 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, LPWSTR))(*(_QWORD *)ppvObj + 80LL))(
             ppvObj,
             (unsigned int)v16,
             0LL,
             v9 + 1032);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObj + 16LL))(ppvObj);
    }
    if ( v8 >= 0 )
    {
      *v9 = 0;
      Release = (HRESULT (__stdcall *)(IShellFolder2 *, LPCITEMIDLIST, SHGDNF, STRRET *))a2->lpVtbl[3].Release;
      v11 = (char *)Release == (char *)CControlPanelCategoryFolder::GetDisplayNameOf
          ? CControlPanelCategoryFolder::GetDisplayNameOf(
              (CControlPanelCategoryFolder *)a2,
              (const struct _ITEMID_CHILD *)a3,
              0,
              &pstr)
          : ((__int64 (__fastcall *)(IUnknown *, const ITEMIDLIST *, _QWORD, STRRET *))Release)(a2, a3, 0LL, &pstr);
      v8 = v11;
      if ( v11 >= 0 )
      {
        v8 = StrRetToBufW(&pstr, a3, v9, 0x104u);
        if ( v8 >= 0 )
        {
          v9[260] = 0;
          v12 = (HRESULT (__stdcall *)(IShellFolder2 *, LPCITEMIDLIST, SHGDNF, STRRET *))a2->lpVtbl[3].Release;
          if ( (char *)v12 == (char *)CControlPanelCategoryFolder::GetDisplayNameOf )
            DisplayNameOf = CControlPanelCategoryFolder::GetDisplayNameOf(
                              (CControlPanelCategoryFolder *)a2,
                              (const struct _ITEMID_CHILD *)a3,
                              0x8001u,
                              &v22);
          else
            DisplayNameOf = ((__int64 (__fastcall *)(IUnknown *, const ITEMIDLIST *, __int64, STRRET *))v12)(
                              a2,
                              a3,
                              32769LL,
                              &v22);
          v8 = DisplayNameOf;
          if ( DisplayNameOf >= 0 )
            v8 = StrRetToBufW(&v22, a3, v9 + 260, 0x104u);
          if ( v8 >= 0 )
          {
            v8 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)v7, (struct _ITEMIDLIST_RELATIVE **)v9 + 260);
            if ( v8 >= 0 )
            {
              GetStringProperty(
                (struct IShellFolder2 *)a2,
                (const struct _ITEMID_CHILD *)a3,
                &PKEY_Comment,
                v9 + 520,
                0x200u);
              inserted = DPA_InsertPtr(*((HDPA *)v19 + 2), 0x7FFFFFFF, v9);
              if ( a4 )
                *a4 = inserted;
              if ( inserted == -1 )
              {
                v8 = -2147024882;
              }
              else
              {
                v8 = 0;
                _InterlockedIncrement((volatile signed __int32 *)v9 + 528);
                v9 = pszBuf;
              }
            }
          }
        }
      }
    }
    goto LABEL_21;
  }
  return (unsigned int)v8;
}
