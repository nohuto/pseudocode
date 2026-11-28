/*
 * XREFs of ?_NewItemsEqualToCurrent@CItemThumbnail@@AEAAHPEAUIShellFolder@@PEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@@Z @ 0x1802B69D8
 * Callers:
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x1802B5A50 (-SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 * Callees:
 *     ?SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z @ 0x1800397A0 (-SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z.c)
 *     SHGetIDListFromObject @ 0x18003FE60 (SHGetIDListFromObject.c)
 *     ILIsEqual @ 0x180040320 (ILIsEqual.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CItemThumbnail::_NewItemsEqualToCurrent(__int64 a1, IUnknown *a2, HDSA *a3)
{
  int *v3; // rax
  unsigned int v4; // edi
  int v8; // ebx
  int v9; // ecx
  struct IUnknownVtbl *lpVtbl; // rax
  int i; // esi
  _QWORD **ItemPtr; // rax
  const struct _ITEMIDLIST_RELATIVE *v13; // r12
  _QWORD *v14; // rax
  const struct _ITEMIDLIST_RELATIVE *v15; // r13
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-50h] BYREF
  struct IShellFolder *v18; // [rsp+38h] [rbp-48h] BYREF
  VARIANT var2; // [rsp+40h] [rbp-40h] BYREF
  VARIANT var1; // [rsp+58h] [rbp-28h] BYREF

  v3 = *(int **)(a1 + 80);
  v4 = 0;
  if ( v3 )
    v8 = *v3;
  else
    v8 = 0;
  if ( *a3 )
    v9 = *(_DWORD *)*a3;
  else
    v9 = 0;
  if ( v9 == v8 && SHGetIDListFromObject(a2, &ppidl) >= 0 )
  {
    if ( ILIsEqual(ppidl, *(LPCITEMIDLIST *)(a1 + 64)) )
    {
      lpVtbl = a2->lpVtbl;
      v18 = 0LL;
      if ( ((int (__fastcall *)(IUnknown *, GUID *, struct IShellFolder **))lpVtbl->QueryInterface)(
             a2,
             &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
             &v18) >= 0 )
      {
        for ( i = 0; i < v8; ++i )
        {
          ItemPtr = (_QWORD **)g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 80), i);
          v13 = (const struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(_QWORD *))(*ItemPtr[1] + 24LL))(ItemPtr[1]);
          v14 = g_pfn_DSA_GetItemPtr(*a3, i);
          v4 = 0;
          v15 = (const struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v14 + 24LL))(*v14);
          if ( (unsigned int)SHCompareIDs(v18, 0x10000000LL, v13, v15, 0LL) )
            break;
          memset(&var1, 0, sizeof(var1));
          if ( ((int (__fastcall *)(struct IShellFolder *, const struct _ITEMIDLIST_RELATIVE *, const PROPERTYKEY *, VARIANT *))v18->lpVtbl[1].EnumObjects)(
                 v18,
                 v13,
                 &PKEY_DateModified,
                 &var1) < 0 )
            break;
          memset(&var2, 0, sizeof(var2));
          if ( ((int (__fastcall *)(struct IShellFolder *, const struct _ITEMIDLIST_RELATIVE *, const PROPERTYKEY *, VARIANT *))v18->lpVtbl[1].EnumObjects)(
                 v18,
                 v15,
                 &PKEY_DateModified,
                 &var2) >= 0 )
          {
            LOBYTE(v4) = VariantCompare(&var1, &var2) == 0;
            VariantClear(&var2);
          }
          VariantClear(&var1);
          if ( !v4 )
            break;
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v18);
    }
    CoTaskMemFree(ppidl);
  }
  return v4;
}
