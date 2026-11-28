/*
 * XREFs of ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x698D9CEA
 * Callers:
 *     ?UpdateShellItemAppContext@CProperTreeHost@@AAEJPAUIShellItem@@@Z @ 0x698D9B93 (-UpdateShellItemAppContext@CProperTreeHost@@AAEJPAUIShellItem@@@Z.c)
 *     ?GetContactServiceDisplayNameOnSupportedAction@@YGJPAUIPropertyStore@@PBGPAPAG@Z @ 0x69A6E21D (-GetContactServiceDisplayNameOnSupportedAction@@YGJPAUIPropertyStore@@PBGPAPAG@Z.c)
 *     ?TagLibraryWithUserSID@@YGJPAUILibraryDescription@@W4TLWUSFLAGS@@@Z @ 0x69A93FB9 (-TagLibraryWithUserSID@@YGJPAUILibraryDescription@@W4TLWUSFLAGS@@@Z.c)
 *     ?Do@CApplyPropertiesUndoUnit@@UAGJPAUIOleUndoManager@@@Z @ 0x69AB5CF0 (-Do@CApplyPropertiesUndoUnit@@UAGJPAUIOleUndoManager@@@Z.c)
 *     ?IsGuestAccountEnabled@@YGHK@Z @ 0x69AD79E0 (-IsGuestAccountEnabled@@YGHK@Z.c)
 *     ?_GetConnectedSidFromPropertyStore@@YGJPAUIPropertyStore@@PAUIIdentityStore@@PAPAG@Z @ 0x69B4B5FC (-_GetConnectedSidFromPropertyStore@@YGJPAUIPropertyStore@@PAUIIdentityStore@@PAPAG@Z.c)
 *     ?IsItemUnderStorageProvider@@YG_NPAUIShellItem@@PBG@Z @ 0x69BD91CD (-IsItemUnderStorageProvider@@YG_NPAUIShellItem@@PBG@Z.c)
 *     ?DoesCurrentUserOwnLibrary@@YGHPAUILibraryDescription@@@Z @ 0x69C139BA (-DoesCurrentUserOwnLibrary@@YGHPAUILibraryDescription@@@Z.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x6990C15F (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagprop.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?TryStealString@CPropVariant@@QAE_NPAPAG@Z @ 0x69A472BA (-TryStealString@CPropVariant@@QAE_NPAPAG@Z.c)
 */

int __stdcall wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
        char a1,
        int a2,
        int a3,
        int a4,
        int a5,
        unsigned __int16 **a6)
{
  unsigned __int16 **v6; // ebx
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
  if ( FailIf >= 0 && !CPropVariant::TryStealString((CPropVariant *)&pvar, v6) )
    FailIf = -2147352571;
  PropVariantClear(&pvar);
  return FailIf;
}
