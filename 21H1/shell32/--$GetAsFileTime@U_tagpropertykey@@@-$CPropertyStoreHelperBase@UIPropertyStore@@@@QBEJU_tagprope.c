/*
 * XREFs of ??$GetAsFileTime@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAU_FILETIME@@@Z @ 0x69CBDA34
 * Callers:
 *     ?_s_CompareUsersByDateModified@CHomeGroupUserTileHelper@@CGHPBUIPropertyStore@@0J@Z @ 0x69CBE010 (-_s_CompareUsersByDateModified@CHomeGroupUserTileHelper@@CGHPBUIPropertyStore@@0J@Z.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x6990C15F (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagprop.c)
 */

int __thiscall CPropertyStoreHelperBase<IPropertyStore>::GetAsFileTime<_tagpropertykey>(
        _DWORD *this,
        char a2,
        int a3,
        int a4,
        int a5,
        int a6,
        FILETIME *pftOut)
{
  int FailIf; // esi
  int v9[5]; // [esp-18h] [ebp-30h] BYREF
  PROPVARIANT propvar; // [esp+8h] [ebp-10h] BYREF

  propvar.vt = 0;
  qmemcpy(v9, &a2, sizeof(v9));
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
             this,
             v9[0],
             v9[1],
             v9[2],
             v9[3],
             v9[4],
             &propvar);
  if ( FailIf >= 0 )
    FailIf = PropVariantToFileTime(&propvar, 0, pftOut);
  PropVariantClear(&propvar);
  return FailIf;
}
