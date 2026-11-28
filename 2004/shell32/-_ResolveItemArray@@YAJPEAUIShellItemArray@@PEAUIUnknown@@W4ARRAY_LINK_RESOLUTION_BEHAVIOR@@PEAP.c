/*
 * XREFs of ?_ResolveItemArray@@YAJPEAUIShellItemArray@@PEAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x180264E20
 * Callers:
 *     ?SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x18025FD78 (-SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESO.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800465C0 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     FreeIDListArrayChild @ 0x18004B1B0 (FreeIDListArrayChild.c)
 *     SHGetIDListFromObject @ 0x180067E40 (SHGetIDListFromObject.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18009976C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     BindCtx_CreateWithObjectParam_4 @ 0x18025B314 (BindCtx_CreateWithObjectParam_4.c)
 *     ?_GetItemCountWithOption@@YAJPEAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAK@Z @ 0x1802626F8 (-_GetItemCountWithOption@@YAJPEAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAK@Z.c)
 *     ?_GetLinkTargetFromLink@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18026272C (-_GetLinkTargetFromLink@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IsLink@@YA_NPEAUIShellItem@@@Z @ 0x180263480 (-_IsLink@@YA_NPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _ResolveItemArray(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  int ItemCountWithOption; // edi
  struct IBindCtx *v8; // rbx
  __int64 v9; // rsi
  IUnknown *v10; // r14
  unsigned int v11; // eax
  __int64 v12; // rdx
  const wchar_t *v13; // rcx
  int v14; // eax
  int LinkTargetFromLink; // eax
  LPBC v17; // [rsp+20h] [rbp-30h] BYREF
  __int64 v18; // [rsp+28h] [rbp-28h]
  void *v19; // [rsp+30h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-18h] BYREF

  v18 = a2;
  *a4 = 0LL;
  ItemCountWithOption = _GetItemCountWithOption(a1, a3, &v19);
  if ( ItemCountWithOption >= 0 )
  {
    punk = 0LL;
    if ( !is_mul_ok((unsigned int)v19, 8uLL) )
      return (unsigned int)-2147024362;
    ItemCountWithOption = CTCoAllocPolicy::Alloc((void *)(unsigned int)v19, 1, 8LL * (unsigned int)v19, (void **)&punk);
    if ( ItemCountWithOption < 0 )
      return (unsigned int)ItemCountWithOption;
    v8 = 0LL;
    v17 = 0LL;
    v9 = 0LL;
    v10 = punk;
    v11 = (unsigned int)v19;
    if ( (_DWORD)v19 )
    {
      while ( 1 )
      {
        if ( ItemCountWithOption < 0 )
          goto LABEL_24;
        punk = 0LL;
        ItemCountWithOption = (*(__int64 (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)a1 + 64LL))(
                                a1,
                                (unsigned int)v9,
                                &punk);
        if ( ItemCountWithOption < 0 )
          goto LABEL_21;
        if ( !_IsLink((struct IShellItem *)punk) )
        {
          LinkTargetFromLink = SHGetIDListFromObject(punk, (LPITEMIDLIST *)&v10[v9]);
          goto LABEL_20;
        }
        if ( !v8 )
          break;
LABEL_17:
        if ( ItemCountWithOption >= 0 )
        {
          LinkTargetFromLink = _GetLinkTargetFromLink((struct IShellItem *)punk, v8, (LPITEMIDLIST *)&v10[v9]);
LABEL_20:
          ItemCountWithOption = LinkTargetFromLink;
        }
LABEL_21:
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&punk);
        v9 = (unsigned int)(v9 + 1);
        v11 = (unsigned int)v19;
        if ( (unsigned int)v9 >= (unsigned int)v19 )
          goto LABEL_22;
      }
      ItemCountWithOption = -2147467259;
      if ( a3 )
      {
        if ( a3 == 1 )
        {
LABEL_14:
          v12 = v18;
          v13 = L"UI During Binding";
LABEL_16:
          v14 = BindCtx_CreateWithObjectParam_4((__int64)v13, v12, &v17);
          v8 = v17;
          ItemCountWithOption = v14;
          goto LABEL_17;
        }
        if ( a3 != 2 )
        {
          if ( a3 != 3 )
            goto LABEL_17;
          goto LABEL_14;
        }
      }
      v12 = 0LL;
      v13 = L"Don't Resolve Link";
      goto LABEL_16;
    }
LABEL_22:
    if ( ItemCountWithOption >= 0 )
    {
      ItemCountWithOption = STORAGE_SHCreateShellItemArrayFromIDLists(v11, v10, a4);
      v11 = (unsigned int)v19;
    }
LABEL_24:
    FreeIDListArrayChild((LPVOID *)&v10->lpVtbl, v11);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v17);
  }
  return (unsigned int)ItemCountWithOption;
}
