/*
 * XREFs of ??$GetStringVector@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAPEAGPEAK@Z @ 0x180341560
 * Callers:
 *     ?ProtectFile@CFilePickerController@@AEAAJPEAUIShellItem@@@Z @ 0x18034E8E0 (-ProtectFile@CFilePickerController@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?AddContactServiceInformationToMap@@YAJPEAUIPropertyStore@@PEAV?$AgileHashMap@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@@Z @ 0x18043E484 (-AddContactServiceInformationToMap@@YAJPEAUIPropertyStore@@PEAV-$AgileHashMap@PEAUHSTRING__@@PEA.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetStringVector<_tagpropertykey>(
        _QWORD *a1,
        __int64 a2,
        PWSTR **a3,
        ULONG *a4)
{
  HRESULT v6; // ebx
  PROPVARIANT propvar; // [rsp+20h] [rbp-48h] BYREF
  __int64 v9; // [rsp+38h] [rbp-30h]

  v9 = -2LL;
  *a3 = 0LL;
  *a4 = 0;
  propvar.vt = 0;
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, PROPVARIANT *))(*(_QWORD *)*a1 + 40LL))(*a1, a2, &propvar);
  if ( v6 >= 0 )
    v6 = PropVariantToStringVectorAlloc(&propvar, a3, a4);
  PropVariantClear(&propvar);
  return (unsigned int)v6;
}
