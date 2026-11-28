/*
 * XREFs of ?_GetPinnableInfoImpl@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@3PEAPEAGPEAH@Z @ 0x180010FE0
 * Callers:
 *     ?GetPinnableInfo@CPinnedList@@UEAAJPEAUIDataObject@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@2PEAPEAGPEAH@Z @ 0x180010F00 (-GetPinnableInfo@CPinnedList@@UEAAJPEAUIDataObject@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@2PEAPEAGP.c)
 *     ?_ShouldAddMenu@CPinnedList@@IEAAJI@Z @ 0x1804509C4 (-_ShouldAddMenu@CPinnedList@@IEAAJI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHCreateItemFromIDList @ 0x18003F9D0 (SHCreateItemFromIDList.c)
 *     SHGetIDListFromObject @ 0x18003FE60 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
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
  LPVOID v13; // r8
  BOOL v14; // eax
  __int64 v15; // [rsp+28h] [rbp-90h]
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-68h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-60h]

  if ( ppv )
    *ppv = 0LL;
  if ( a6 )
    *a6 = 0LL;
  if ( a7 )
    *a7 = 0LL;
  DestinationItem = 1;
  HIDWORD(v15) = HIDWORD(a7);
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
        goto LABEL_29;
      a2 = ppidl;
    }
    if ( a2 )
    {
      if ( (a4 & 4) != 0 && *a6 )
      {
        if ( pv )
        {
          if ( a7 )
            v13 = *a7;
          else
            v13 = 0LL;
          LODWORD(v15) = 1;
          DestinationItem = STORAGE_MakeDestinationItem(*a6, 0LL, v13, 0LL, pv, v15, 0LL);
        }
      }
      else
      {
        SafeRelease<IUpdatableItemSet>(ppv);
        DestinationItem = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)ppv);
      }
      goto LABEL_30;
    }
LABEL_29:
    DestinationItem = -2147024882;
LABEL_30:
    CoTaskMemFree(ppidl);
    if ( DestinationItem < 0 )
    {
      if ( a7 )
      {
        CoTaskMemFree(*a7);
        *a7 = 0LL;
      }
      SafeRelease<IUpdatableItemSet>(ppv);
      if ( a6 )
        SafeRelease<IUpdatableItemSet>(a6);
    }
    goto LABEL_9;
  }
LABEL_10:
  if ( a8 )
  {
    v14 = DestinationItem >= 0 && DestinationItem != 1;
    *a8 = v14;
  }
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 112LL))(a1) )
    return 1;
  return (unsigned int)DestinationItem;
}
