/*
 * XREFs of ??$GetAsFileTime@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAU_FILETIME@@@Z @ 0x18006B1F8
 * Callers:
 *     ?GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z @ 0x18006D338 (-GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18006B278 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsFileTime<_tagpropertykey>(
        CPropertyStoreHelperBase<IPropertyStore> *this,
        _tagpropertykey *key,
        _FILETIME *value)
{
  HRESULT FailIf; // ebx
  _tagpropertykey v6; // [rsp+20h] [rbp-48h] BYREF
  CPropVariant propVar; // [rsp+40h] [rbp-28h] BYREF

  v6.fmtid = key->fmtid;
  propVar.vt = 0;
  v6.pid = key->pid;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
             (wil::PropertyStoreHelperBase<IPropertyStore> *)this,
             &v6,
             &propVar);
  if ( FailIf >= 0 )
    FailIf = PropVariantToFileTime(&propVar, 0, value);
  PropVariantClear(&propVar);
  return (unsigned int)FailIf;
}
