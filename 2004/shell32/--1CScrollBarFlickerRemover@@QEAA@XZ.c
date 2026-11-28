/*
 * XREFs of ??1CScrollBarFlickerRemover@@QEAA@XZ @ 0x180301C04
 * Callers:
 *     _COperationStatusService::_AnimateTiles_::_1_::dtor$0 @ 0x18030AC7D (_COperationStatusService--_AnimateTiles_--_1_--dtor$0.c)
 *     _COperationStatusTile::_StartAnimation_::_1_::dtor$0 @ 0x180316949 (_COperationStatusTile--_StartAnimation_--_1_--dtor$0.c)
 * Callees:
 *     ?UpdateScrollBar@CScrollBarFlickerRemover@@QEAAXXZ @ 0x18030A448 (-UpdateScrollBar@CScrollBarFlickerRemover@@QEAAXXZ.c)
 */

void __fastcall CScrollBarFlickerRemover::~CScrollBarFlickerRemover(CScrollBarFlickerRemover *this)
{
  CScrollBarFlickerRemover::UpdateScrollBar(this);
}
