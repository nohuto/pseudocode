/*
 * XREFs of ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C48B0
 * Callers:
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x1803C4FFC (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18003CA5C (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$GetAsIDList@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803C4840 (--$GetAsIDList@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
        _QWORD *a1,
        __int64 a2,
        const IID *a3,
        void **a4)
{
  int v5; // eax
  int FailIf; // eax
  int As; // ebx
  int v11; // eax
  __int128 v13; // [rsp+20h] [rbp-40h] BYREF
  int v14; // [rsp+30h] [rbp-30h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-20h] BYREF
  LPCITEMIDLIST pidl; // [rsp+98h] [rbp+38h] BYREF

  v5 = *(_DWORD *)(a2 + 16);
  v13 = *(_OWORD *)a2;
  v14 = v5;
  pvar.vt = 0;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, (__int64)&v13, &pvar);
  *a4 = 0LL;
  As = FailIf;
  if ( FailIf >= 0 )
  {
    As = -2147467262;
    if ( pvar.vt == 13 || pvar.vt == 66 )
      As = (**(__int64 (__fastcall ***)(LARGE_INTEGER, const IID *, void **))pvar.hVal.QuadPart)(pvar.hVal, a3, a4);
  }
  PropVariantClear(&pvar);
  if ( As < 0 )
  {
    v11 = *(_DWORD *)(a2 + 16);
    v13 = *(_OWORD *)a2;
    v14 = v11;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsIDList<_tagpropertykey>(a1, &v13, (struct _ITEMIDLIST **)&pidl);
    if ( As >= 0 )
    {
      As = SHCreateItemFromIDList(pidl, a3, a4);
      CoTaskMemFree((LPVOID)pidl);
    }
  }
  return (unsigned int)As;
}
