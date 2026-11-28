/*
 * XREFs of ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F583C
 * Callers:
 *     ?Execute@CExecuteVerbOnProperty@@UEAAJXZ @ 0x1803F5D00 (-Execute@CExecuteVerbOnProperty@@UEAAJXZ.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18001126C (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     SHCreateItemFromIDList @ 0x180067F30 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??$GetAsIDList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEBAJU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180281008 (--$GetAsIDList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEBAJU_tagpropertykey@@PEAPE.c)
 *     ?GetObjectW@CPropVariant@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180367588 (-GetObjectW@CPropVariant@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        void **a4)
{
  int FailIf; // ebx
  __int128 v9; // [rsp+20h] [rbp-50h] BYREF
  int v10; // [rsp+30h] [rbp-40h]
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-28h] BYREF

  pvar.vt = 0;
  v9 = *(_OWORD *)a2;
  v10 = *(_DWORD *)(a2 + 16);
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, (__int64)&v9, &pvar);
  if ( FailIf < 0 )
    *a4 = 0LL;
  else
    FailIf = CPropVariant::GetObjectW((CPropVariant *)&pvar, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a4);
  PropVariantClear(&pvar);
  if ( FailIf < 0 )
  {
    v9 = *(_OWORD *)a2;
    v10 = *(_DWORD *)(a2 + 16);
    FailIf = wil::ShellItemPropertyStoreHelper::GetAsIDList<_tagpropertykey>(a1, &v9, (LPITEMIDLIST *)&pidl);
    if ( FailIf >= 0 )
    {
      FailIf = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a4);
      CoTaskMemFree((LPVOID)pidl);
    }
  }
  return (unsigned int)FailIf;
}
