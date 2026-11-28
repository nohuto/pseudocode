/*
 * XREFs of ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z @ 0x1800DC9A4
 * Callers:
 *     ?_LoadCategories@CControlPanelCategoryList@@AEAAJPEAUIShellFolder2@@@Z @ 0x1800DC300 (-_LoadCategories@CControlPanelCategoryList@@AEAAJPEAUIShellFolder2@@@Z.c)
 *     ?_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z @ 0x1800DC748 (-_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z.c)
 * Callees:
 *     ILCombine @ 0x18004FE30 (ILCombine.c)
 *     SHGetIDListFromObject @ 0x18005A2D0 (SHGetIDListFromObject.c)
 *     ILClone @ 0x18005A7B0 (ILClone.c)
 *     SHGetImageList @ 0x18007D400 (SHGetImageList.c)
 *     DPA_InsertPtr @ 0x1800887D0 (DPA_InsertPtr.c)
 *     ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x1800BD468 (-_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?s_Create@CControlPanelItem@@SAJPEAPEAV1@@Z @ 0x1800DCCB0 (-s_Create@CControlPanelItem@@SAJPEAPEAV1@@Z.c)
 *     ??_GCControlPanelItem@@AEAAPEAXI@Z @ 0x1800FED38 (--_GCControlPanelItem@@AEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelItemListBase::AppendItem(
        CControlPanelItemListBase *this,
        IUnknown *a2,
        const ITEMIDLIST *a3,
        int *a4)
{
  LPITEMIDLIST v7; // r14
  HRESULT v8; // ebx
  unsigned int v9; // edx
  LPWSTR v10; // rdi
  LPITEMIDLIST v11; // rax
  int inserted; // eax
  int v14; // [rsp+30h] [rbp-D0h] BYREF
  LPWSTR pszBuf; // [rsp+38h] [rbp-C8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-C0h] BYREF
  CControlPanelItemListBase *v17; // [rsp+48h] [rbp-B8h]
  void *ppvObj; // [rsp+50h] [rbp-B0h] BYREF
  VARIANT varIn; // [rsp+58h] [rbp-A8h] BYREF
  STRRET pstr; // [rsp+70h] [rbp-90h] BYREF
  STRRET v21; // [rsp+180h] [rbp+80h] BYREF

  v17 = this;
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
LABEL_23:
      CoTaskMemFree(v7);
      return (unsigned int)v8;
    }
    v10 = pszBuf;
    if ( !a4 )
    {
      v8 = SHGetImageList(2, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &ppvObj);
      if ( v8 < 0 )
      {
LABEL_22:
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10 + 528, 0xFFFFFFFF) == 1 && pszBuf )
          CControlPanelItem::`scalar deleting destructor'((CControlPanelItem *)pszBuf, v9);
        goto LABEL_23;
      }
      _GetILIndexFromItem((IShellFolder *)a2, a3, 0, &v14);
      v8 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, LPWSTR))(*(_QWORD *)ppvObj + 80LL))(
             ppvObj,
             (unsigned int)v14,
             0LL,
             v10 + 1032);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObj + 16LL))(ppvObj);
    }
    if ( v8 >= 0 )
    {
      *v10 = 0;
      v8 = ((__int64 (__fastcall *)(IUnknown *, const ITEMIDLIST *, _QWORD, STRRET *))a2->lpVtbl[3].Release)(
             a2,
             a3,
             0LL,
             &pstr);
      if ( v8 >= 0 )
        v8 = StrRetToBufW(&pstr, a3, v10, 0x104u);
      if ( v8 >= 0 )
      {
        v10[260] = 0;
        v8 = ((__int64 (__fastcall *)(IUnknown *, const ITEMIDLIST *, __int64, STRRET *))a2->lpVtbl[3].Release)(
               a2,
               a3,
               32769LL,
               &v21);
        if ( v8 >= 0 )
          v8 = StrRetToBufW(&v21, a3, v10 + 260, 0x104u);
        if ( v8 >= 0 )
        {
          if ( v7 )
          {
            v11 = ILClone(v7);
            v8 = v11 == 0LL ? 0x8007000E : 0;
          }
          else
          {
            v8 = -2147024809;
            v11 = 0LL;
          }
          *((_QWORD *)v10 + 260) = v11;
          if ( v8 >= 0 )
          {
            memset(&varIn, 0, sizeof(varIn));
            v10[520] = 0;
            if ( ((int (__fastcall *)(IUnknown *, const ITEMIDLIST *, const PROPERTYKEY *, VARIANT *))a2->lpVtbl[5].Release)(
                   a2,
                   a3,
                   &PKEY_Comment,
                   &varIn) >= 0 )
            {
              VariantToString(&varIn, v10 + 520, 0x200u);
              VariantClear(&varIn);
            }
            inserted = DPA_InsertPtr(*((HDPA *)v17 + 2), 0x7FFFFFFF, v10);
            if ( a4 )
              *a4 = inserted;
            if ( inserted == -1 )
            {
              v8 = -2147024882;
            }
            else
            {
              v8 = 0;
              _InterlockedIncrement((volatile signed __int32 *)v10 + 528);
              v10 = pszBuf;
            }
          }
        }
      }
    }
    goto LABEL_22;
  }
  return (unsigned int)v8;
}
