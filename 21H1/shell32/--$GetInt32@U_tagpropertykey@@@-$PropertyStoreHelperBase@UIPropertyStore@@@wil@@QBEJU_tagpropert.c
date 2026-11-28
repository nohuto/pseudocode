/*
 * XREFs of ??$GetInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PAJ@Z @ 0x69BF42A4
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z @ 0x69BF6A35 (-_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x6990C15F (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagprop.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall wil::PropertyStoreHelperBase<IPropertyStore>::GetInt32<_tagpropertykey>(
        _DWORD *this,
        char a2,
        int a3,
        int a4,
        int a5,
        int a6,
        LONG *a7)
{
  LONG *v7; // ebx
  int FailIf; // esi
  int v10[5]; // [esp-18h] [ebp-48h] BYREF
  PROPVARIANT pvar; // [esp+10h] [ebp-20h] BYREF
  int v12; // [esp+2Ch] [ebp-4h]

  v7 = a7;
  pvar.vt = 0;
  *a7 = 0;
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
  if ( FailIf >= 0 )
  {
    if ( pvar.vt == 3 )
      *v7 = pvar.lVal;
    else
      FailIf = -2147352571;
  }
  PropVariantClear(&pvar);
  return FailIf;
}
