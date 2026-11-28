/*
 * XREFs of ??$GetBuffer@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PAXI@Z @ 0x69AC6339
 * Callers:
 *     ?IShellItem_GetFindData@@YGJPAUIShellItem@@PAU_WIN32_FIND_DATAW@@@Z @ 0x69AC7A3F (-IShellItem_GetFindData@@YGJPAUIShellItem@@PAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_GetFindDataForTransfer@CFSTransfer@@AAEJPAUIShellItem@@PAU_WIN32_FIND_DATAW@@@Z @ 0x69C17F11 (-_GetFindDataForTransfer@CFSTransfer@@AAEJPAUIShellItem@@PAU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x6990C15F (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagprop.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetBuffer@PropVariant@wil@@QBEJPAXI@Z @ 0x69AC6E6C (-GetBuffer@PropVariant@wil@@QBEJPAXI@Z.c)
 */

int __thiscall wil::PropertyStoreHelperBase<IPropertyStore>::GetBuffer<_tagpropertykey>(
        _DWORD *this,
        char a2,
        int a3,
        int a4,
        int a5,
        int a6,
        void *pv,
        int a8)
{
  void *v8; // ebx
  unsigned int v9; // ecx
  int FailIf; // esi
  int v12[5]; // [esp-18h] [ebp-4Ch] BYREF
  size_t v13; // [esp-4h] [ebp-38h]
  PROPVARIANT pvar; // [esp+10h] [ebp-24h] BYREF
  int v15; // [esp+30h] [ebp-4h]

  v8 = pv;
  pvar.vt = 0;
  v15 = 0;
  qmemcpy(v12, &a2, sizeof(v12));
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
             this,
             v12[0],
             v12[1],
             v12[2],
             v12[3],
             v12[4],
             &pvar);
  if ( FailIf < 0 )
  {
    LODWORD(v13) = 592;
    memset(v8, 0, v13);
  }
  else
  {
    FailIf = wil::PropVariant::GetBuffer(&pvar, v8, v9);
  }
  PropVariantClear(&pvar);
  return FailIf;
}
