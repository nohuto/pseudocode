/*
 * XREFs of ??$GetObjectW@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x69BDAE10
 * Callers:
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x69BDAD8D (--$GetAsShellItem@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagprop.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x6990C15F (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagprop.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetObjectW@CPropVariant@@QBEJABU_GUID@@PAPAX@Z @ 0x69B690FD (-GetObjectW@CPropVariant@@QBEJABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CPropertyStoreHelperBase<IPropertyStore>::GetObjectW<_tagpropertykey>(
        _DWORD *this,
        char a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        void **a8)
{
  void **v8; // ebx
  int FailIf; // esi
  int v11[5]; // [esp-18h] [ebp-48h] BYREF
  PROPVARIANT pvar; // [esp+10h] [ebp-20h] BYREF
  int v13; // [esp+2Ch] [ebp-4h]

  v8 = a8;
  pvar.vt = 0;
  v13 = 0;
  qmemcpy(v11, &a2, sizeof(v11));
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
             this,
             v11[0],
             v11[1],
             v11[2],
             v11[3],
             v11[4],
             &pvar);
  if ( FailIf < 0 )
    *v8 = 0;
  else
    FailIf = CPropVariant::GetObjectW((CPropVariant *)&pvar, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v8);
  PropVariantClear(&pvar);
  return FailIf;
}
