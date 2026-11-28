/*
 * XREFs of ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18042B028
 * Callers:
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18042B858 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 * Callees:
 *     ??$GetAsIDList@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18042AFAC (--$GetAsIDList@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ??$GetObjectW@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18042B0D4 (--$GetObjectW@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
        CPropertyStoreHelperBase<IPropertyStore> *this,
        _tagpropertykey *key,
        const _GUID *riid,
        void **ppv)
{
  unsigned int pid; // eax
  int Object; // ebx
  unsigned int v10; // eax
  _tagpropertykey v12[2]; // [rsp+20h] [rbp-38h] BYREF
  _ITEMIDLIST_ABSOLUTE *pidl; // [rsp+68h] [rbp+10h] BYREF

  pid = key->pid;
  v12[0].fmtid = key->fmtid;
  v12[0].pid = pid;
  Object = CPropertyStoreHelperBase<IPropertyStore>::GetObjectW<_tagpropertykey>(this, v12, riid, ppv);
  if ( Object < 0 )
  {
    v10 = key->pid;
    v12[0].fmtid = key->fmtid;
    v12[0].pid = v10;
    Object = CPropertyStoreHelperBase<IPropertyStore>::GetAsIDList<_tagpropertykey>(this, v12, &pidl);
    if ( Object >= 0 )
    {
      Object = SHCreateItemFromIDList(pidl, riid, ppv);
      CoTaskMemFree(pidl);
    }
  }
  return (unsigned int)Object;
}
