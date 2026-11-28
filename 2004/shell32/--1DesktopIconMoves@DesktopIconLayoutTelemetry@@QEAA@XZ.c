/*
 * XREFs of ??1DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x18042A62C
 * Callers:
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x18042D480 (-PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z.c)
 *     _CListViewHost::PositionSelectedItemsFromMove_::_1_::dtor$0 @ 0x18042D6A9 (_CListViewHost--PositionSelectedItemsFromMove_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18003EF44 (-Destroy@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflector.c)
 */

void __fastcall DesktopIconLayoutTelemetry::DesktopIconMoves::~DesktopIconMoves(
        DesktopIconLayoutTelemetry::DesktopIconMoves *this)
{
  *(_QWORD *)this = &DesktopIconLayoutTelemetry::DesktopIconMoves::`vftable';
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
