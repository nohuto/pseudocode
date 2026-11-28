/*
 * XREFs of ?_GetColor@CIconicRepresentationLoader@@CAJPEAUIShellItem@@PEAK@Z @ 0x18026A014
 * Callers:
 *     ?SetDefaultColor@CIconicRepresentationLoader@@UEAAJPEAUHWND__@@@Z @ 0x180269DA0 (-SetDefaultColor@CIconicRepresentationLoader@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z @ 0x18026A12C (-_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18006E520 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18006E558 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1801C5DEC (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1801C76A4 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_1801C76A4.c)
 */

__int64 __fastcall CIconicRepresentationLoader::_GetColor(IShellItem *pItem, unsigned int *pclr)
{
  int v4; // ebx
  int v5; // eax
  _tagpropertykey v7; // [rsp+30h] [rbp-28h] BYREF
  CPropertyStoreHelper propStore; // [rsp+68h] [rbp+10h] BYREF

  *pclr = 0;
  CPropertyStoreHelper::CPropertyStoreHelper(&propStore, 0LL);
  v4 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(&propStore, pItem, GPS_DEFAULT, &PKEY_Tile_Background, 1u);
  if ( v4 >= 0 )
  {
    v7 = PKEY_Tile_Background;
    v5 = wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
           (wil::PropertyStoreHelperBase<IPropertyStore> *)&propStore,
           &v7,
           pclr);
    *pclr |= 0xFF000000;
    v4 = v5;
  }
  CPropertyStoreHelper::~CPropertyStoreHelper(&propStore);
  return (unsigned int)v4;
}
