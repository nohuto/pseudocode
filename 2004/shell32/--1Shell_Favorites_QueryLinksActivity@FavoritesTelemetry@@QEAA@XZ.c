/*
 * XREFs of ??1Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QEAA@XZ @ 0x1802F378C
 * Callers:
 *     ?_QueryLinks@CCommonPlaceFolder@@CAJPEAUIShellItem@@PEAPEAUIItemCollection@@@Z @ 0x1802F5F74 (-_QueryLinks@CCommonPlaceFolder@@CAJPEAUIShellItem@@PEAPEAUIItemCollection@@@Z.c)
 *     _CCommonPlaceFolder::_QueryLinks_::_1_::dtor$0 @ 0x1802F6655 (_CCommonPlaceFolder--_QueryLinks_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18005FBD4 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall FavoritesTelemetry::Shell_Favorites_QueryLinksActivity::~Shell_Favorites_QueryLinksActivity(
        FavoritesTelemetry::Shell_Favorites_QueryLinksActivity *this)
{
  *(_QWORD *)this = &FavoritesTelemetry::Shell_Favorites_QueryLinksActivity::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
