/*
 * XREFs of ??$GetBlob@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAEPAK@Z @ 0x69CBDA87
 * Callers:
 *     ?_s_GetUserTileData@CHomeGroupUserTileHelper@@CGJPBGPAPAEPAK@Z @ 0x69CBE0B3 (-_s_GetUserTileData@CHomeGroupUserTileHelper@@CGJPBGPAPAEPAK@Z.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x6990C15F (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagprop.c)
 *     ?TryStealBlob@CPropVariant@@QAE_NPAPAEPAK@Z @ 0x69CBDEE9 (-TryStealBlob@CPropVariant@@QAE_NPAPAEPAK@Z.c)
 */

int __thiscall CPropertyStoreHelperBase<IPropertyStore>::GetBlob<_tagpropertykey>(
        _DWORD *this,
        char a2,
        int a3,
        int a4,
        int a5,
        int a6,
        unsigned __int8 **a7,
        unsigned int *a8)
{
  unsigned __int8 **v8; // ebx
  unsigned int *v10; // ecx
  int FailIf; // esi
  int v13[5]; // [esp-18h] [ebp-3Ch] BYREF
  PROPVARIANT pvar; // [esp+10h] [ebp-14h] BYREF

  v8 = a7;
  v10 = a8;
  *a7 = 0;
  *v10 = 0;
  pvar.vt = 0;
  qmemcpy(v13, &a2, sizeof(v13));
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
             this,
             v13[0],
             v13[1],
             v13[2],
             v13[3],
             v13[4],
             &pvar);
  if ( FailIf >= 0 && !CPropVariant::TryStealBlob((CPropVariant *)&pvar, v8, a8) )
    FailIf = -2147352571;
  PropVariantClear(&pvar);
  return FailIf;
}
