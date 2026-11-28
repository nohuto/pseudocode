/*
 * XREFs of ?IShellItem_GetFileAttributes@@YAJPEAUIShellItem@@PEAK@Z @ 0x180293668
 * Callers:
 *     ?GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1@@Z @ 0x18005AA9C (-GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1800964F0 (--$GetAsUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpro.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x180096700 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W_ea_180096700.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall IShellItem_GetFileAttributes(struct IShellItem *a1, unsigned int *a2)
{
  int As; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  PROPERTYKEY v7; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a2 = 0;
  v8 = 0LL;
  As = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v8, a1, 8u);
  v4 = As;
  if ( As >= 0 )
  {
    v7 = PKEY_FileAttributes;
    As = wil::PropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(&v8, (__int128 *)&v7, a2);
    v4 = As;
    if ( As >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 219LL;
  }
  else
  {
    v5 = 218LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\itemutil.h",
    (const char *)(unsigned int)As);
LABEL_7:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  return v4;
}
