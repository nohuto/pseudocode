/*
 * XREFs of ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x1803DEA3C
 * Callers:
 *     ?InitializeSecondaryTile@CApplicationTileInformation@@UEAAJPEAUIPropertyStore@@@Z @ 0x1803DFFD0 (-InitializeSecondaryTile@CApplicationTileInformation@@UEAAJPEAUIPropertyStore@@@Z.c)
 *     ?_CopyFlags@CApplicationTileInformation@@AEAAJAEBVCPropertyStoreHelper@@AEAV2@K@Z @ 0x1803E11D0 (-_CopyFlags@CApplicationTileInformation@@AEAAJAEBVCPropertyStoreHelper@@AEAV2@K@Z.c)
 * Callees:
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1803C1A68 (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
        _QWORD *a1,
        __int64 a2,
        ULONG a3,
        ULONG *a4)
{
  int v5; // eax
  __int64 result; // rax
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+30h] [rbp-18h]

  v5 = *(_DWORD *)(a2 + 16);
  v8 = *(_OWORD *)a2;
  v9 = v5;
  result = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(a1, &v8, a4);
  if ( (_DWORD)result == -2147023728 )
  {
    *a4 = a3;
    return 0LL;
  }
  return result;
}
