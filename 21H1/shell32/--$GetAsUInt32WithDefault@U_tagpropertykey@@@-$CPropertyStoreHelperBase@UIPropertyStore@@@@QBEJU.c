/*
 * XREFs of ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@KPAK@Z @ 0x69BE44CD
 * Callers:
 *     ?InitializeSecondaryTile@CApplicationTileInformation@@UAGJPAUIPropertyStore@@@Z @ 0x69BE5480 (-InitializeSecondaryTile@CApplicationTileInformation@@UAGJPAUIPropertyStore@@@Z.c)
 *     ?_CopyFlags@CApplicationTileInformation@@AAEJABVCPropertyStoreHelper@@AAV2@K@Z @ 0x69BE6135 (-_CopyFlags@CApplicationTileInformation@@AAEJABVCPropertyStoreHelper@@AAV2@K@Z.c)
 * Callees:
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAK@Z @ 0x69BD89CA (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropert.c)
 */

int __thiscall CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
        _DWORD *this,
        char a2,
        int a3,
        int a4,
        int a5,
        int a6,
        ULONG a7,
        ULONG *pulRet)
{
  ULONG *v8; // ebx
  int result; // eax
  int v10[5]; // [esp-18h] [ebp-24h] BYREF

  v8 = pulRet;
  qmemcpy(v10, &a2, sizeof(v10));
  result = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(
             this,
             v10[0],
             v10[1],
             v10[2],
             v10[3],
             v10[4],
             pulRet);
  if ( result == -2147023728 )
  {
    *v8 = a7;
    return 0;
  }
  return result;
}
