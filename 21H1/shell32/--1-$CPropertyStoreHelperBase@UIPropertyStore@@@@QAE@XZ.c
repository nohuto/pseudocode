/*
 * XREFs of ??1?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAE@XZ @ 0x6996F1FE
 * Callers:
 *     ?Execute@CExecuteVerbOnProperty@@UAGJXZ @ 0x69BDB0D0 (-Execute@CExecuteVerbOnProperty@@UAGJXZ.c)
 *     ?Begin@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGPAPAUIPropertyStore@@I@Z @ 0x69BDECD0 (-Begin@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGPAPAUIPrope.c)
 *     ?RemoveAtInternal@?$Vector@PAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@AAEJI_N@Z @ 0x69C59025 (-RemoveAtInternal@-$Vector@PAUIItemCommand@Storage@Internal@Windows@@U-$DefaultEqualityPredicate.c)
 *     ?SetAt@?$Vector@PAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@UAGJIPAUIItemCommand@Storage@25@@Z @ 0x69C593D0 (-SetAt@-$Vector@PAUIItemCommand@Storage@Internal@Windows@@U-$DefaultEqualityPredicate@PAUIItemCo.c)
 *     ?_s_CompareUsersByDateModified@CHomeGroupUserTileHelper@@CGHPBUIPropertyStore@@0J@Z @ 0x69CBE010 (-_s_CompareUsersByDateModified@CHomeGroupUserTileHelper@@CGHPBUIPropertyStore@@0J@Z.c)
 *     ?_s_GetUserTileData@CHomeGroupUserTileHelper@@CGJPBGPAPAEPAK@Z @ 0x69CBE0B3 (-_s_GetUserTileData@CHomeGroupUserTileHelper@@CGJPBGPAPAEPAK@Z.c)
 *     ?HGIsConnectedUser@@YG_NPBG@Z @ 0x69CECBAB (-HGIsConnectedUser@@YG_NPBG@Z.c)
 *     ?GetUserNameFromOnlineProvider@@YGJPBGPAPAG@Z @ 0x69CF5ACD (-GetUserNameFromOnlineProvider@@YGJPBGPAPAG@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CPropertyStoreHelperBase<IPropertyStore>::~CPropertyStoreHelperBase<IPropertyStore>(_DWORD *this)
{
  return CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(this);
}
