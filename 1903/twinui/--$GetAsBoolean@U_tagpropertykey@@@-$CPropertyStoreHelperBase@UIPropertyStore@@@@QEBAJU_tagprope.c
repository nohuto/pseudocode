/*
 * XREFs of ??$GetAsBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_N@Z @ 0x1801C5D48
 * Callers:
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x1801C72D4 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 *     ?GetForceDownload@@YAJPEAUIShellItem@@PEA_N@Z @ 0x18026D060 (-GetForceDownload@@YAJPEAUIShellItem@@PEA_N@Z.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18006B278 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsBoolean<_tagpropertykey>(
        CPropertyStoreHelperBase<IPropertyStore> *this,
        _tagpropertykey *key,
        bool *value)
{
  unsigned int pid; // eax
  int FailIf; // ebx
  _tagpropertykey v7; // [rsp+20h] [rbp-48h] BYREF
  CPropVariant propvar; // [rsp+40h] [rbp-28h] BYREF
  BOOL pfRet; // [rsp+78h] [rbp+10h] BYREF

  v7.fmtid = key->fmtid;
  propvar.vt = 0;
  pid = key->pid;
  *value = 0;
  v7.pid = pid;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
             (wil::PropertyStoreHelperBase<IPropertyStore> *)this,
             &v7,
             &propvar);
  if ( FailIf >= 0 )
  {
    *value = 0;
    pfRet = 0;
    if ( propvar.vt )
    {
      FailIf = PropVariantToBoolean(&propvar, &pfRet);
      if ( FailIf >= 0 )
        *value = pfRet;
    }
    else
    {
      FailIf = -2147023728;
    }
  }
  PropVariantClear(&propvar);
  return (unsigned int)FailIf;
}
