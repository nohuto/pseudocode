/*
 * XREFs of ??$GetAsIDList@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18042AFAC
 * Callers:
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18042B028 (--$GetAsShellItem@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18006B278 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     PropVariantToIDList @ 0x1801C7AFC (PropVariantToIDList.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsIDList<_tagpropertykey>(
        CPropertyStoreHelperBase<IPropertyStore> *this,
        _tagpropertykey *key,
        _ITEMIDLIST_ABSOLUTE **ppidl)
{
  int FailIf; // ebx
  _tagpropertykey v6; // [rsp+20h] [rbp-48h] BYREF
  CPropVariant propvar; // [rsp+40h] [rbp-28h] BYREF

  v6.fmtid = key->fmtid;
  propvar.vt = 0;
  v6.pid = key->pid;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
             (wil::PropertyStoreHelperBase<IPropertyStore> *)this,
             &v6,
             &propvar);
  if ( FailIf < 0 )
    *ppidl = 0LL;
  else
    FailIf = PropVariantToIDList(&propvar, ppidl);
  PropVariantClear(&propvar);
  return (unsigned int)FailIf;
}
