/*
 * XREFs of ??$GetStringVector@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAPEAGPEAK@Z @ 0x180429B80
 * Callers:
 *     ?DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x180429C78 (-DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<INamedPropertyStore>::GetStringVector<unsigned short const *>(
        CPropertyStoreHelperBase<INamedPropertyStore> *this,
        const unsigned __int16 *key,
        wchar_t ***pprgsz,
        unsigned int *pcElems)
{
  INamedPropertyStore *pStore; // rcx
  HRESULT v7; // ebx
  CPropVariant propvar; // [rsp+20h] [rbp-28h] BYREF

  *pprgsz = 0LL;
  *pcElems = 0;
  pStore = this->_pStore;
  propvar.vt = 0;
  v7 = pStore->GetNamedValue(pStore, key, &propvar);
  if ( v7 >= 0 )
    v7 = PropVariantToStringVectorAlloc(&propvar, pprgsz, pcElems);
  PropVariantClear(&propvar);
  return (unsigned int)v7;
}
