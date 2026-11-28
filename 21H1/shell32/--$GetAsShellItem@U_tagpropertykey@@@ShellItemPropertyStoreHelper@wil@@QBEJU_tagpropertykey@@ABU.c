/*
 * XREFs of ??$GetAsShellItem@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QBEJU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x69AB58A3
 * Callers:
 *     ?Do@CApplyPropertiesUndoUnit@@UAGJPAUIOleUndoManager@@@Z @ 0x69AB5CF0 (-Do@CApplyPropertiesUndoUnit@@UAGJPAUIOleUndoManager@@@Z.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x6990C15F (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagprop.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$GetAsIDList@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AB5846 (--$GetAsIDList@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropert.c)
 *     ?GetObjectW@PropVariant@wil@@QBEJABU_GUID@@PAPAX@Z @ 0x69AB5FB3 (-GetObjectW@PropVariant@wil@@QBEJABU_GUID@@PAPAX@Z.c)
 */

int __thiscall wil::ShellItemPropertyStoreHelper::GetAsShellItem<_tagpropertykey>(
        _DWORD *this,
        char a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        void **ppv)
{
  void **v8; // ebx
  const struct _GUID *v9; // ecx
  int FailIf; // esi
  int v12[5]; // [esp-18h] [ebp-50h] BYREF
  _DWORD *v13; // [esp+10h] [ebp-28h]
  LPCITEMIDLIST pidl; // [esp+14h] [ebp-24h] BYREF
  PROPVARIANT pvar; // [esp+18h] [ebp-20h] BYREF
  int v16; // [esp+34h] [ebp-4h]

  v13 = this;
  v8 = ppv;
  pvar.vt = 0;
  v16 = 0;
  qmemcpy(v12, &a2, sizeof(v12));
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
             this,
             v12[0],
             v12[1],
             v12[2],
             v12[3],
             v12[4],
             &pvar);
  if ( FailIf >= 0 )
  {
    if ( pvar.vt == 13 )
    {
      FailIf = wil::PropVariant::GetObjectW((wil::PropVariant *)&pvar, v9, v8);
    }
    else
    {
      qmemcpy(v12, &a2, sizeof(v12));
      FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetAsIDList<_tagpropertykey>(
                 v13,
                 v12[0],
                 v12[1],
                 v12[2],
                 v12[3],
                 v12[4],
                 (LPITEMIDLIST *)&pidl);
      if ( FailIf >= 0 )
      {
        FailIf = SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v8);
        CoTaskMemFree((LPVOID)pidl);
      }
    }
  }
  PropVariantClear(&pvar);
  return FailIf;
}
