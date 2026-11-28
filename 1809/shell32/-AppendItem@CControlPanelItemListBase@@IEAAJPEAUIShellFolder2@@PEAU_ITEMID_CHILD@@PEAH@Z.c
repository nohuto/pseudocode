/*
 * XREFs of ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z @ 0x1800E8D64
 * Callers:
 *     ?_LoadCategories@CControlPanelCategoryList@@AEAAJPEAUIShellFolder2@@@Z @ 0x1800E86C0 (-_LoadCategories@CControlPanelCategoryList@@AEAAJPEAUIShellFolder2@@@Z.c)
 *     ?_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z @ 0x1800E8B08 (-_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z.c)
 * Callees:
 *     ILCombine @ 0x180038250 (ILCombine.c)
 *     ?_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18003FF50 (-_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ILClone @ 0x1800406C0 (ILClone.c)
 *     SHGetImageList @ 0x180053E60 (SHGetImageList.c)
 *     ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x18007B4A8 (-_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180093758 (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     DPA_InsertPtr @ 0x180097900 (DPA_InsertPtr.c)
 *     ?s_Create@CControlPanelItem@@SAJPEAPEAV1@@Z @ 0x1800E908C (-s_Create@CControlPanelItem@@SAJPEAPEAV1@@Z.c)
 *     ??_GCControlPanelItem@@AEAAPEAXI@Z @ 0x180108A54 (--_GCControlPanelItem@@AEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelItemListBase::AppendItem(
        CControlPanelItemListBase *this,
        struct IUnknown *a2,
        const ITEMIDLIST *a3,
        int *a4)
{
  signed int IDListFromObjectWorker; // ebx
  LPITEMIDLIST v8; // r15
  unsigned int v9; // edx
  LPWSTR v10; // rdi
  LPITEMIDLIST v11; // rax
  int inserted; // eax
  int v14; // [rsp+30h] [rbp-D0h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+38h] [rbp-C8h] BYREF
  LPWSTR pszBuf; // [rsp+40h] [rbp-C0h] BYREF
  CControlPanelItemListBase *v17; // [rsp+48h] [rbp-B8h]
  void *v18; // [rsp+50h] [rbp-B0h] BYREF
  void *ppvObj; // [rsp+58h] [rbp-A8h] BYREF
  VARIANT varIn; // [rsp+60h] [rbp-A0h] BYREF
  STRRET pstr; // [rsp+80h] [rbp-80h] BYREF
  STRRET v22; // [rsp+190h] [rbp+90h] BYREF

  v17 = this;
  pidl1 = 0LL;
  IDListFromObjectWorker = -2147467262;
  if ( a2 )
  {
    IDListFromObjectWorker = _GetIDListFromObjectWorker(a2, (struct _ITEMIDLIST_ABSOLUTE **)&pidl1);
    if ( IDListFromObjectWorker < 0 )
    {
      IDListFromObjectWorker = _GetItemFromObjectWorker(a2, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &v18);
      if ( IDListFromObjectWorker >= 0 )
      {
        IDListFromObjectWorker = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST *))(*(_QWORD *)v18 + 40LL))(
                                   v18,
                                   &pidl1);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
      }
    }
  }
  if ( IDListFromObjectWorker >= 0 )
  {
    v8 = ILCombine(pidl1, a3);
    IDListFromObjectWorker = v8 == 0LL ? 0x8007000E : 0;
    CoTaskMemFree((LPVOID)pidl1);
    if ( v8 )
    {
      IDListFromObjectWorker = CControlPanelItem::s_Create((struct CControlPanelItem **)&pszBuf);
      if ( IDListFromObjectWorker < 0 )
      {
LABEL_22:
        CoTaskMemFree(v8);
        return (unsigned int)IDListFromObjectWorker;
      }
      v10 = pszBuf;
      if ( !a4 )
      {
        IDListFromObjectWorker = SHGetImageList(2, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &ppvObj);
        if ( IDListFromObjectWorker < 0 )
        {
LABEL_21:
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10 + 528, 0xFFFFFFFF) == 1 && pszBuf )
            CControlPanelItem::`scalar deleting destructor'((CControlPanelItem *)pszBuf, v9);
          goto LABEL_22;
        }
        _GetILIndexFromItem((IShellFolder *)a2, a3, 0, &v14);
        IDListFromObjectWorker = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, LPWSTR))(*(_QWORD *)ppvObj + 80LL))(
                                   ppvObj,
                                   (unsigned int)v14,
                                   0LL,
                                   v10 + 1032);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObj + 16LL))(ppvObj);
      }
      if ( IDListFromObjectWorker >= 0 )
      {
        *v10 = 0;
        IDListFromObjectWorker = ((__int64 (__fastcall *)(struct IUnknown *, const ITEMIDLIST *, _QWORD, STRRET *))a2->lpVtbl[3].Release)(
                                   a2,
                                   a3,
                                   0LL,
                                   &pstr);
        if ( IDListFromObjectWorker >= 0 )
          IDListFromObjectWorker = StrRetToBufW(&pstr, a3, v10, 0x104u);
        if ( IDListFromObjectWorker >= 0 )
        {
          v10[260] = 0;
          IDListFromObjectWorker = ((__int64 (__fastcall *)(struct IUnknown *, const ITEMIDLIST *, __int64, STRRET *))a2->lpVtbl[3].Release)(
                                     a2,
                                     a3,
                                     32769LL,
                                     &v22);
          if ( IDListFromObjectWorker >= 0 )
            IDListFromObjectWorker = StrRetToBufW(&v22, a3, v10 + 260, 0x104u);
          if ( IDListFromObjectWorker >= 0 )
          {
            v11 = ILClone(v8);
            IDListFromObjectWorker = v11 == 0LL ? 0x8007000E : 0;
            *((_QWORD *)v10 + 260) = v11;
            if ( v11 )
            {
              memset(&varIn, 0, sizeof(varIn));
              v10[520] = 0;
              if ( ((int (__fastcall *)(struct IUnknown *, const ITEMIDLIST *, const PROPERTYKEY *, VARIANT *))a2->lpVtbl[5].Release)(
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
                IDListFromObjectWorker = -2147024882;
              }
              else
              {
                IDListFromObjectWorker = 0;
                _InterlockedIncrement((volatile signed __int32 *)v10 + 528);
                v10 = pszBuf;
              }
            }
          }
        }
      }
      goto LABEL_21;
    }
  }
  return (unsigned int)IDListFromObjectWorker;
}
