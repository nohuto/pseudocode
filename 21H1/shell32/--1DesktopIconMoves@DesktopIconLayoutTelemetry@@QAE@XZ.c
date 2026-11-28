/*
 * XREFs of ??1DesktopIconMoves@DesktopIconLayoutTelemetry@@QAE@XZ @ 0x69C012A2
 * Callers:
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UAGJABUtagPOINT@@00_N@Z @ 0x69C03060 (-PositionSelectedItemsFromMove@CListViewHost@@UAGJABUtagPOINT@@00_N@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x6999B1A0 (-Destroy@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflector.c)
 */

void __thiscall DesktopIconLayoutTelemetry::DesktopIconMoves::~DesktopIconMoves(
        DesktopIconLayoutTelemetry::DesktopIconMoves *this)
{
  *(_DWORD *)this = &DesktopIconLayoutTelemetry::DesktopIconMoves::`vftable';
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)this);
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((int)this);
}
