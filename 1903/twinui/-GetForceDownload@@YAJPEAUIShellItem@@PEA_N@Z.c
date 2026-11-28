/*
 * XREFs of ?GetForceDownload@@YAJPEAUIShellItem@@PEA_N@Z @ 0x18026D060
 * Callers:
 *     ?_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x180275288 (-_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV-$ComPtr@UIAssocHandler@@@WRL@Mic.c)
 * Callees:
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18006E520 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18006E558 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18015C3F0 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetAsBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_N@Z @ 0x1801C5D48 (--$GetAsBoolean@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagprope.c)
 */

__int64 __fastcall GetForceDownload(IShellItem *pShellItem, bool *pfForceDownload)
{
  int As; // ebx
  _tagpropertykey v6; // [rsp+20h] [rbp-28h] BYREF
  CPropertyStoreHelper propStoreTemp; // [rsp+58h] [rbp+10h] BYREF

  *pfForceDownload = 0;
  CPropertyStoreHelper::CPropertyStoreHelper(&propStoreTemp, 0LL);
  As = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(&propStoreTemp, pShellItem, GPS_TEMPORARY);
  if ( As >= 0 )
  {
    v6 = PKEY_ExecuteAssociations_ForceDownload;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsBoolean<_tagpropertykey>(&propStoreTemp, &v6, pfForceDownload);
  }
  CPropertyStoreHelper::~CPropertyStoreHelper(&propStoreTemp);
  return (unsigned int)As;
}
