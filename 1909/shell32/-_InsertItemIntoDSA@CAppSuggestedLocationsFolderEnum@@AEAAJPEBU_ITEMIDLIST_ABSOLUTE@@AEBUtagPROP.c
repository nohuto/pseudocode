/*
 * XREFs of ?_InsertItemIntoDSA@CAppSuggestedLocationsFolderEnum@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROPVARIANT@@PEAIH@Z @ 0x18037F528
 * Callers:
 *     ?_ConvertAndAddItems@CAppSuggestedLocationsFolderEnum@@AEAAJPEAUIEnumUnknown@@PEAI@Z @ 0x18037ED28 (-_ConvertAndAddItems@CAppSuggestedLocationsFolderEnum@@AEAAJPEAUIEnumUnknown@@PEAI@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x180031BB0 (DSA_InsertItem.c)
 *     SHCreateItemFromIDList @ 0x1800A10D0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_CreateAppPlaceIDList@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROPVARIANT@@IPEAPEAU_ITEMID_CHILD@@@Z @ 0x18037EE14 (-_CreateAppPlaceIDList@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROPV.c)
 *     ?_IsItemInDSA@CAppSuggestedLocationsFolderEnum@@AEAAHPEAUIShellItem@@@Z @ 0x18037F628 (-_IsItemInDSA@CAppSuggestedLocationsFolderEnum@@AEAAHPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolderEnum::_InsertItemIntoDSA(
        CAppSuggestedLocationsFolder **this,
        const struct _ITEMIDLIST_ABSOLUTE *pidl,
        const struct tagPROPVARIANT *a3,
        unsigned int *a4,
        int i)
{
  int AppPlaceIDList; // edi
  int IsItemInDSA; // eax
  struct _ITEMID_CHILD *v10; // rbx
  struct _DSA *v11; // rcx
  void *v12; // rcx
  void *ppv; // [rsp+30h] [rbp-20h] BYREF
  struct _ITEMID_CHILD *pitem[2]; // [rsp+38h] [rbp-18h] BYREF

  AppPlaceIDList = CAppSuggestedLocationsFolder::_CreateAppPlaceIDList(this[7], pidl, a3, *a4, pitem);
  if ( AppPlaceIDList >= 0 )
  {
    AppPlaceIDList = SHCreateItemFromIDList((LPCITEMIDLIST)pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( AppPlaceIDList < 0 )
    {
      v10 = pitem[0];
    }
    else
    {
      IsItemInDSA = CAppSuggestedLocationsFolderEnum::_IsItemInDSA(
                      (CAppSuggestedLocationsFolderEnum *)this,
                      (struct IShellItem *)ppv);
      v10 = pitem[0];
      if ( !IsItemInDSA )
      {
        v11 = this[4];
        pitem[1] = (struct _ITEMID_CHILD *)ppv;
        if ( DSA_InsertItem(v11, i, pitem) == -1 )
        {
          AppPlaceIDList = -2147024882;
        }
        else
        {
          v12 = ppv;
          ++*a4;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 8LL))(v12);
          v10 = 0LL;
          AppPlaceIDList = 0;
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree(v10);
  }
  return (unsigned int)AppPlaceIDList;
}
