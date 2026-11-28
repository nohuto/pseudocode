/*
 * XREFs of ??$GetFileTime@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAU_FILETIME@@@Z @ 0x69AA6D3A
 * Callers:
 *     ?_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AAE?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x69AAA15C (-_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AAE-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 *     ?_CopyPropertyIfPresent@@YGJABU_tagpropertykey@@GPAUIPropertyStore@@1_N@Z @ 0x69BE61E5 (-_CopyPropertyIfPresent@@YGJABU_tagpropertykey@@GPAUIPropertyStore@@1_N@Z.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x6990C15F (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagprop.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CPropertyStoreHelperBase<IPropertyStore>::GetFileTime<_tagpropertykey>(
        _DWORD *this,
        char a2,
        int a3,
        int a4,
        int a5,
        int a6,
        _DWORD *a7)
{
  _DWORD *v7; // ebx
  int FailIf; // esi
  int v10[5]; // [esp-18h] [ebp-48h] BYREF
  PROPVARIANT pvar; // [esp+10h] [ebp-20h] BYREF
  int v12; // [esp+2Ch] [ebp-4h]

  v7 = a7;
  pvar.vt = 0;
  *a7 = 0;
  v7[1] = 0;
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
    if ( pvar.vt == 64 )
      *(_QWORD *)v7 = pvar.hVal.QuadPart;
    else
      FailIf = -2147352571;
  }
  PropVariantClear(&pvar);
  return FailIf;
}
