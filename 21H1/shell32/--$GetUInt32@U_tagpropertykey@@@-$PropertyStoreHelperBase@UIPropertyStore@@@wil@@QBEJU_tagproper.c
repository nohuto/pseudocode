/*
 * XREFs of ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PAK@Z @ 0x698C4A99
 * Callers:
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YGJPAUIShellItem@@PAPAU2@@Z @ 0x698C48F7 (-GetTaskbarPinnableItem@TaskbarPinHelper@@YGJPAUIShellItem@@PAPAU2@@Z.c)
 *     ?GetContactServiceDisplayNameOnSupportedAction@@YGJPAUIPropertyStore@@PBGPAPAG@Z @ 0x69A6E21D (-GetContactServiceDisplayNameOnSupportedAction@@YGJPAUIPropertyStore@@PBGPAPAG@Z.c)
 *     ?ExecuteCommand@CObservableItem@@UAGJPAUHSTRING__@@0@Z @ 0x69BC8CD0 (-ExecuteCommand@CObservableItem@@UAGJPAUHSTRING__@@0@Z.c)
 *     ?IShellItem_GetItemOfflineStatus@@YGKPAUIShellItem@@@Z @ 0x69C1458A (-IShellItem_GetItemOfflineStatus@@YGKPAUIShellItem@@@Z.c)
 *     ?_GetTileBackgroundColorForAppItem@@YGKPAUIShellItem@@PAK@Z @ 0x69C2CD4A (-_GetTileBackgroundColorForAppItem@@YGKPAUIShellItem@@PAK@Z.c)
 *     _GetCommandsForItem@12 @ 0x69C59F42 (_GetCommandsForItem@12.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x6990C15F (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagprop.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
        char a1,
        int a2,
        int a3,
        int a4,
        int a5,
        LONG *a6)
{
  LONG *v6; // ebx
  int FailIf; // esi
  _DWORD v9[5]; // [esp-18h] [ebp-48h] BYREF
  PROPVARIANT pvar; // [esp+10h] [ebp-20h] BYREF
  int v11; // [esp+2Ch] [ebp-4h]

  v6 = a6;
  pvar.vt = 0;
  *a6 = 0;
  v11 = 0;
  qmemcpy(v9, &a1, sizeof(v9));
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
             v9[0],
             v9[1],
             v9[2],
             v9[3],
             v9[4],
             &pvar);
  if ( FailIf >= 0 )
  {
    if ( pvar.vt == 19 )
      *v6 = pvar.lVal;
    else
      FailIf = -2147352571;
  }
  PropVariantClear(&pvar);
  return FailIf;
}
