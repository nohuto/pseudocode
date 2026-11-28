/*
 * XREFs of ??$GetAsIDList@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AB5846
 * Callers:
 *     ??$GetAsShellItem@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QBEJU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x69AB58A3 (--$GetAsShellItem@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QBEJU_tagpropertykey@@ABU.c)
 *     ?_GetItemNameForUndo@CApplyPropertiesUndoUnit@@UAEJPAPAG@Z @ 0x69AB6990 (-_GetItemNameForUndo@CApplyPropertiesUndoUnit@@UAEJPAPAG@Z.c)
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x69BDAD8D (--$GetAsShellItem@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagprop.c)
 * Callees:
 *     _PropVariantToIDList@8 @ 0x698C4D89 (_PropVariantToIDList@8.c)
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x6990C15F (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagprop.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CPropertyStoreHelperBase<IPropertyStore>::GetAsIDList<_tagpropertykey>(
        _DWORD *this,
        char a2,
        int a3,
        int a4,
        int a5,
        int a6,
        LPITEMIDLIST *a7)
{
  LPITEMIDLIST *v7; // ebx
  int FailIf; // esi
  int v10[5]; // [esp-18h] [ebp-48h] BYREF
  PROPVARIANT pvar; // [esp+10h] [ebp-20h] BYREF
  int v12; // [esp+2Ch] [ebp-4h]

  v7 = a7;
  pvar.vt = 0;
  v12 = 0;
  qmemcpy(v10, &a2, sizeof(v10));
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
             this,
             v10[0],
             v10[1],
             v10[2],
             v10[3],
             v10[4],
             &pvar);
  if ( FailIf < 0 )
    *v7 = 0;
  else
    FailIf = PropVariantToIDList(&pvar.vt, v7);
  PropVariantClear(&pvar);
  return FailIf;
}
