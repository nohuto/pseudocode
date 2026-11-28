/*
 * XREFs of ??1CAnimationTerminator@COperationStatusTile@@QEAA@XZ @ 0x1803017C0
 * Callers:
 *     _COperationStatusTile::ForceTerminateAnimationSiblingTileReceivedFocus_::_1_::dtor$0 @ 0x180303B24 (_COperationStatusTile--ForceTerminateAnimationSiblingTileReceivedFocus_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnCancelled_::_1_::dtor$0 @ 0x18030511B (_COperationStatusTile--OnCancelled_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnCancelling_::_1_::dtor$0 @ 0x18030518D (_COperationStatusTile--OnCancelling_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnCommandCancelling_::_1_::dtor$0 @ 0x18030533E (_COperationStatusTile--OnCommandCancelling_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnCommandPausing_::_1_::dtor$0 @ 0x18030541A (_COperationStatusTile--OnCommandPausing_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnCommandResuming_::_1_::dtor$0 @ 0x18030550F (_COperationStatusTile--OnCommandResuming_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnCompleted_::_1_::dtor$0 @ 0x180305585 (_COperationStatusTile--OnCompleted_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnDiscovering_::_1_::dtor$0 @ 0x18030581F (_COperationStatusTile--OnDiscovering_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnDisplay_::_1_::dtor$0 @ 0x18030588D (_COperationStatusTile--OnDisplay_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnDone_::_1_::dtor$0 @ 0x180305963 (_COperationStatusTile--OnDone_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnError_::_1_::dtor$0 @ 0x180305A2F (_COperationStatusTile--OnError_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnExecuting_::_1_::dtor$0 @ 0x1803063A3 (_COperationStatusTile--OnExecuting_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnHidden_::_1_::dtor$0 @ 0x18030654E (_COperationStatusTile--OnHidden_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnIndeterminate_::_1_::dtor$0 @ 0x18030669F (_COperationStatusTile--OnIndeterminate_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnInterrupting_::_1_::dtor$0 @ 0x18030694F (_COperationStatusTile--OnInterrupting_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnInterruptingComplete_::_1_::dtor$0 @ 0x180306A4D (_COperationStatusTile--OnInterruptingComplete_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnPaused_::_1_::dtor$0 @ 0x180307110 (_COperationStatusTile--OnPaused_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnPausing_::_1_::dtor$0 @ 0x1803071E4 (_COperationStatusTile--OnPausing_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnResuming_::_1_::dtor$0 @ 0x1803075C4 (_COperationStatusTile--OnResuming_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnResumingComplete_::_1_::dtor$0 @ 0x180307645 (_COperationStatusTile--OnResumingComplete_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnUpFrontConfirming_::_1_::dtor$0 @ 0x180307723 (_COperationStatusTile--OnUpFrontConfirming_--_1_--dtor$0.c)
 *     _COperationStatusTile::_CancelCore_::_1_::dtor$0 @ 0x18030B555 (_COperationStatusTile--_CancelCore_--_1_--dtor$0.c)
 *     _COperationStatusTile::_ProcessEventTerminateAnimation_::_1_::dtor$0 @ 0x180313A58 (_COperationStatusTile--_ProcessEventTerminateAnimation_--_1_--dtor$0.c)
 *     _COperationStatusTile::_SetDefaultKeyFocus_::_1_::dtor$0 @ 0x180314E94 (_COperationStatusTile--_SetDefaultKeyFocus_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x1803091C0 (-Release@COperationStatusTile@@UEAAKXZ.c)
 */

void __fastcall COperationStatusTile::CAnimationTerminator::~CAnimationTerminator(COperationStatusTile **this)
{
  COperationStatusTile::Release(*this);
  *this = 0LL;
}
