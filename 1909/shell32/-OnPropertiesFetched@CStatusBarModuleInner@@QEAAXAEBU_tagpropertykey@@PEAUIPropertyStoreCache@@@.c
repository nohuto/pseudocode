/*
 * XREFs of ?OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z @ 0x180023D08
 * Callers:
 *     ?Dispatch@CGetPropertiesWorkItem@@UEAAJXZ @ 0x180026A80 (-Dispatch@CGetPropertiesWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ @ 0x180023404 (-_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ.c)
 *     ?_ContainsLastSyncedProp@@YA_NPEAUIPropertyStore@@@Z @ 0x180023DA8 (-_ContainsLastSyncedProp@@YA_NPEAUIPropertyStore@@@Z.c)
 *     ?_PopulateProperties@CStatusBarModuleInner@@AEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z @ 0x180025498 (-_PopulateProperties@CStatusBarModuleInner@@AEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@.c)
 *     ?_ClearProperties@CStatusBarModuleInner@@AEAAXXZ @ 0x180026840 (-_ClearProperties@CStatusBarModuleInner@@AEAAXXZ.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BAB48 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 */

void __fastcall CStatusBarModuleInner::OnPropertiesFetched(
        CStatusBarModuleInner *this,
        const struct _tagpropertykey *a2,
        struct IPropertyStoreCache *a3)
{
  int v6; // [rsp+20h] [rbp-40h] BYREF
  _DWORD v7[5]; // [rsp+24h] [rbp-3Ch] BYREF
  void (__fastcall *v8)(struct GMA_ACTIONINFO *); // [rsp+38h] [rbp-28h]
  CStatusBarModuleInner *v9; // [rsp+40h] [rbp-20h]
  CStatusBarModuleInner *v10; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v11; // [rsp+50h] [rbp-10h] BYREF

  CStatusBarModuleInner::_CancelOldGetPropertiesWorkItem(this);
  v11 = 0;
  v10 = this;
  DirectUI::Element::StartDefer(this, &v11);
  CStatusBarModuleInner::_ClearProperties(this);
  CStatusBarModuleInner::_PopulateProperties(this, a2, a3);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v10);
  if ( _ContainsLastSyncedProp((struct IPropertyStore *)a3) )
  {
    v6 = 40;
    memset_0(v7, 0, 0x24uLL);
    v7[4] = -1;
    *(float *)v7 = FLOAT_10_0;
    v8 = CStatusBarModuleInner::s_HideLastSyncedProperty;
    v9 = this;
    *((_QWORD *)this + 42) = CreateAction(&v6);
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v10);
}
