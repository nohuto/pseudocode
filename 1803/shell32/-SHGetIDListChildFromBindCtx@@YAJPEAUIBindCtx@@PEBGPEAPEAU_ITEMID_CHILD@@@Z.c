/*
 * XREFs of ?SHGetIDListChildFromBindCtx@@YAJPEAUIBindCtx@@PEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803981C8
 * Callers:
 *     ?EnumObjectsEx@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@KPEAUIItemFilter@@PEAPEAUIEnumIDList@@@Z @ 0x1803F1100 (-EnumObjectsEx@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@KPEAUIItemFilter@@PEA.c)
 * Callees:
 *     IDListContainerIsConsistent @ 0x18002A8A4 (IDListContainerIsConsistent.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180094F94 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHGetIDListChildFromBindCtx(
        struct IBindCtx *a1,
        const unsigned __int16 *a2,
        struct _ITEMID_CHILD **a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+28h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v4 = -2147467259;
  if ( a1 )
  {
    v4 = ((__int64 (__fastcall *)(struct IBindCtx *, const wchar_t *, __int64 *))a1->lpVtbl->GetObjectParam)(
           a1,
           L"Enumerate with respect to the IDList",
           &v7);
    if ( v4 >= 0 )
    {
      v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v7)(
             v7,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v6);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v6 + 40LL))(
               v6,
               &unk_18059A7E8,
               &pvar);
        if ( v4 >= 0 )
        {
          *a3 = 0LL;
          v4 = -2147024809;
          if ( pvar.vt == 4113 && IDListContainerIsConsistent((LPCITEMIDLIST)pvar.bstrblobVal.pData, pvar.ulVal) )
            v4 = SHILCloneFirst((const struct _ITEMIDLIST_RELATIVE *)pvar.bstrblobVal.pData, a3);
          PropVariantClear(&pvar);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v4;
}
