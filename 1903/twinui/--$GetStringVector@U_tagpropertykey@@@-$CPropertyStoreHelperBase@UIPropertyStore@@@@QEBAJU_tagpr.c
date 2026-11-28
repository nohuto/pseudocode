/*
 * XREFs of ??$GetStringVector@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAPEAGPEAK@Z @ 0x1803423F0
 * Callers:
 *     ?ProtectFile@CFilePickerController@@AEAAJPEAUIShellItem@@@Z @ 0x18034F750 (-ProtectFile@CFilePickerController@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?AddContactServiceInformationToMap@@YAJPEAUIPropertyStore@@PEAV?$AgileHashMap@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@@Z @ 0x180439174 (-AddContactServiceInformationToMap@@YAJPEAUIPropertyStore@@PEAV-$AgileHashMap@PEAUHSTRING__@@PEA.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetStringVector<_tagpropertykey>(
        CPropertyStoreHelperBase<IPropertyStore> *this,
        _tagpropertykey *key,
        wchar_t ***pprgsz,
        unsigned int *pcElems)
{
  HRESULT v6; // ebx
  CPropVariant propvar; // [rsp+20h] [rbp-48h] BYREF
  __int64 v9; // [rsp+38h] [rbp-30h]

  v9 = -2LL;
  *pprgsz = 0LL;
  *pcElems = 0;
  propvar.vt = 0;
  v6 = this->_pStore->GetValue(this->_pStore, key, &propvar);
  if ( v6 >= 0 )
    v6 = PropVariantToStringVectorAlloc(&propvar, pprgsz, pcElems);
  PropVariantClear(&propvar);
  return (unsigned int)v6;
}
