/*
 * XREFs of ?_GetPinnableInfoImpl@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@3PEAPEAGPEAH@Z @ 0x1800084C4
 * Callers:
 *     ?GetPinnableInfo@CPinnedList@@UEAAJPEAUIDataObject@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@2PEAPEAGPEAH@Z @ 0x1800083E0 (-GetPinnableInfo@CPinnedList@@UEAAJPEAUIDataObject@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@2PEAPEAGP.c)
 *     ?_ShouldAddMenu@CPinnedList@@IEAAJI@Z @ 0x18001C694 (-_ShouldAddMenu@CPinnedList@@IEAAJI@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x1800A10D0 (SHCreateItemFromIDList.c)
 *     SHGetIDListFromObject @ 0x1800A1290 (SHGetIDListFromObject.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPinnedList::_GetPinnableInfoImpl(
        __int64 a1,
        const ITEMIDLIST *a2,
        __int64 a3,
        char a4,
        IUnknown **ppv,
        _QWORD *a6,
        LPVOID *a7,
        BOOL *a8)
{
  HRESULT DestinationItem; // ebx
  __int64 v12; // rdx
  __int64 v14; // rdx
  LPVOID v15; // r8
  __int64 v16; // rdx
  BOOL v17; // eax
  __int64 v18; // [rsp+28h] [rbp-90h]
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-68h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-60h]

  if ( ppv )
    *ppv = 0LL;
  if ( a6 )
    *a6 = 0LL;
  if ( a7 )
    *a7 = 0LL;
  DestinationItem = 1;
  HIDWORD(v18) = HIDWORD(a7);
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 104LL))(a1) )
  {
    DestinationItem = 0;
    if ( !ppv )
    {
LABEL_9:
      CoTaskMemFree(pv);
      goto LABEL_10;
    }
    ppidl = 0LL;
    if ( *ppv && (!a6 || !*a6) )
    {
      DestinationItem = SHGetIDListFromObject(*ppv, &ppidl);
      if ( DestinationItem < 0 )
        goto LABEL_26;
      a2 = ppidl;
    }
    if ( a2 )
    {
      if ( (a4 & 4) != 0 && *a6 )
      {
        if ( pv )
        {
          if ( a7 )
            v15 = *a7;
          else
            v15 = 0LL;
          LODWORD(v18) = 1;
          DestinationItem = STORAGE_MakeDestinationItem(*a6, 0LL, v15, 0LL, pv, v18, 0LL);
        }
      }
      else
      {
        SafeRelease<IUpdatableItemSet>(ppv, v12);
        DestinationItem = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)ppv);
      }
      goto LABEL_21;
    }
LABEL_26:
    DestinationItem = -2147024882;
LABEL_21:
    CoTaskMemFree(ppidl);
    if ( DestinationItem < 0 )
    {
      if ( a7 )
      {
        CoTaskMemFree(*a7);
        *a7 = 0LL;
      }
      SafeRelease<IUpdatableItemSet>(ppv, v14);
      if ( a6 )
        SafeRelease<IUpdatableItemSet>(a6, v16);
    }
    goto LABEL_9;
  }
LABEL_10:
  if ( a8 )
  {
    v17 = DestinationItem >= 0 && DestinationItem != 1;
    *a8 = v17;
  }
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 112LL))(a1) )
    return 1;
  return (unsigned int)DestinationItem;
}
