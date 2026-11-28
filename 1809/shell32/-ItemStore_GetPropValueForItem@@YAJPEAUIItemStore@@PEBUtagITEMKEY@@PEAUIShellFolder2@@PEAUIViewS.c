/*
 * XREFs of ?ItemStore_GetPropValueForItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18036869C
 * Callers:
 *     ?GetValue@CCategorizableItemOnItemStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180214D80 (-GetValue@CCategorizableItemOnItemStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?GetValue@CFallbackPropStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180367B50 (-GetValue@CFallbackPropStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?ItemStore_CachePropertyForItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@AEBU_tagpropertykey@@@Z @ 0x180367EE4 (-ItemStore_CachePropertyForItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIView.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?ItemStore_GetProperty@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIViewStateInfo@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x18036879C (-ItemStore_GetProperty@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUI.c)
 */

__int64 __fastcall ItemStore_GetPropValueForItem(
        struct IItemStore *a1,
        const struct tagITEMKEY *a2,
        struct IShellFolder2 *a3,
        struct IViewStateInfo *a4,
        const struct _tagpropertykey *a5,
        struct tagPROPVARIANT *a6)
{
  unsigned int v6; // ebx
  int Property; // edi
  __int64 v13; // [rsp+50h] [rbp-58h] BYREF

  v6 = 0;
  v13 = 0LL;
  *(_QWORD *)&a6->vt = 0LL;
  *(_OWORD *)&a6->decVal.Lo32 = 0uLL;
  if ( !a3 )
  {
LABEL_5:
    LOBYTE(v6) = a3 == 0LL;
    Property = ItemStore_GetProperty(a1, a2, a5, v6, a4);
    SafeRelease<IUpdatableItemSet>(&v13);
    return (unsigned int)Property;
  }
  Property = (*(__int64 (__fastcall **)(struct IItemStore *, const struct tagITEMKEY *, struct IShellFolder2 *, _QWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 64LL))(
               a1,
               a2,
               a3,
               0LL,
               &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
               &v13);
  if ( Property >= 0 )
  {
    if ( v13 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13);
    goto LABEL_5;
  }
  return (unsigned int)Property;
}
