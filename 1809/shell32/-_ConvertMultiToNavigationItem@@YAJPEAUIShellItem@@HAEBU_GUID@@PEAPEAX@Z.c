/*
 * XREFs of ?_ConvertMultiToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x18024E0D8
 * Callers:
 *     ?ConvertItemEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEAUIShellItem@@HPEAPEAU2@@Z @ 0x1800949B0 (-ConvertItemEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEAUIShellItem@@HPEAPEAU2@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHGetIDListFromObject @ 0x18003FE60 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_BindUntilInterfaceAndConvNeeded@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18024DC24 (-_BindUntilInterfaceAndConvNeeded@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEM.c)
 */

__int64 __fastcall _ConvertMultiToNavigationItem(
        struct IShellItem *a1,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  int v6; // ebx
  enum FOLDER_ENUM_MODE v7; // edx
  const struct _GUID *v8; // r9
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-28h] BYREF
  void *v12; // [rsp+40h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-18h] BYREF

  *a4 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, IUnknown **))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &punk);
  if ( v6 >= 0 )
  {
    do
    {
      v6 = SHGetIDListFromObject(punk, &ppidl);
      if ( v6 < 0 )
        break;
      v6 = _BindUntilInterfaceAndConvNeeded(
             (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
             v7,
             (struct _ITEMIDLIST_RELATIVE **)&pv,
             v8,
             &v12);
      if ( v6 >= 0 )
      {
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        v6 = (*(__int64 (__fastcall **)(void *, LPVOID, _QWORD, GUID *, IUnknown **))(*(_QWORD *)v12 + 24LL))(
               v12,
               pv,
               a2,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &punk);
        CoTaskMemFree(pv);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
      }
      CoTaskMemFree(ppidl);
    }
    while ( v6 >= 0 );
    if ( v6 == -2147467262 )
      v6 = ((__int64 (__fastcall *)(IUnknown *, GUID *, void **))punk->lpVtbl->QueryInterface)(
             punk,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a4);
    SafeRelease<IUpdatableItemSet>((__int64 *)&punk);
  }
  return (unsigned int)v6;
}
