/*
 * XREFs of ??1?$CMemString@UCMemString_PolicyLocalMem@@@@QEAA@XZ @ 0x1803016DC
 * Callers:
 *     _CStatusBarModuleInner::_SetPropertyLabel_::_1_::dtor$1 @ 0x18013B715 (_CStatusBarModuleInner--_SetPropertyLabel_--_1_--dtor$1.c)
 *     _CStatusBarPropertyStore::_FormatStatusBarCountAndSize_::_1_::dtor$0 @ 0x18013BA0A (_CStatusBarPropertyStore--_FormatStatusBarCountAndSize_--_1_--dtor$0.c)
 *     _CStatusBarPropertyStore::_FormatStatusBarCountAndSize_::_1_::dtor$2 @ 0x18013BA1C (_CStatusBarPropertyStore--_FormatStatusBarCountAndSize_--_1_--dtor$2.c)
 *     _ConflictInterruptElement::_SetDescription_::_1_::dtor$1 @ 0x180315133 (_ConflictInterruptElement--_SetDescription_--_1_--dtor$1.c)
 *     _OperationTileElement::_SetTileAccName_::_1_::dtor$0 @ 0x1803162E2 (_OperationTileElement--_SetTileAccName_--_1_--dtor$0.c)
 *     _COperationStatusTile::_UpdateSummary_::_1_::dtor$0 @ 0x180317DA2 (_COperationStatusTile--_UpdateSummary_--_1_--dtor$0.c)
 *     _COperationStatusTile::_UpdateSummary_::_1_::dtor$1 @ 0x180317DAE (_COperationStatusTile--_UpdateSummary_--_1_--dtor$1.c)
 *     _COperationStatusTile::_UpdateSummaryFromValues_::_1_::dtor$0 @ 0x18031811A (_COperationStatusTile--_UpdateSummaryFromValues_--_1_--dtor$0.c)
 *     _COperationStatusTile::_UpdateSummaryFromValues_::_1_::dtor$1 @ 0x180318126 (_COperationStatusTile--_UpdateSummaryFromValues_--_1_--dtor$1.c)
 *     _COperationStatusTile::_UpdateSummaryFromValues_::_1_::dtor$2 @ 0x180318132 (_COperationStatusTile--_UpdateSummaryFromValues_--_1_--dtor$2.c)
 *     _COperationStatusTile::_UpdateSummaryFromValues_::_1_::dtor$3 @ 0x18031813E (_COperationStatusTile--_UpdateSummaryFromValues_--_1_--dtor$3.c)
 *     _CTransferConfirmation::CTransferConfirmation_::_1_::dtor$2 @ 0x1803E8485 (_CTransferConfirmation--CTransferConfirmation_--_1_--dtor$2.c)
 *     _CConfirmationInterrupt::GetDescription_::_1_::dtor$1 @ 0x1803E98E5 (_CConfirmationInterrupt--GetDescription_--_1_--dtor$1.c)
 *     _CTransferConfirmation::_AddStatus_::_1_::dtor$0 @ 0x1803EB84D (_CTransferConfirmation--_AddStatus_--_1_--dtor$0.c)
 *     _CTransferConfirmation::_AddStatus_::_1_::dtor$1 @ 0x1803EB859 (_CTransferConfirmation--_AddStatus_--_1_--dtor$1.c)
 *     _CConfirmationInterrupt::_GetErrorInformation_::_1_::dtor$0 @ 0x1803ED234 (_CConfirmationInterrupt--_GetErrorInformation_--_1_--dtor$0.c)
 *     _CTransferConfirmation::_SetupForInUseByApp_::_1_::dtor$0 @ 0x1803EF4BC (_CTransferConfirmation--_SetupForInUseByApp_--_1_--dtor$0.c)
 *     _AppendTextToPropertyVariantLocalized_::_1_::dtor$0 @ 0x18040E7E0 (_AppendTextToPropertyVariantLocalized_--_1_--dtor$0.c)
 *     _SetElementPropertyPath_::_1_::dtor$1 @ 0x1804648AA (_SetElementPropertyPath_--_1_--dtor$1.c)
 *     _OperationTileHeader::_UpdateHeaderElementValues_::_1_::dtor$0 @ 0x180465C11 (_OperationTileHeader--_UpdateHeaderElementValues_--_1_--dtor$0.c)
 *     _ConflictItemElement::SetConflictItem_::_1_::dtor$0 @ 0x18046A07E (_ConflictItemElement--SetConflictItem_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall CMemString<CMemString_PolicyLocalMem>::~CMemString<CMemString_PolicyLocalMem>(HLOCAL *a1)
{
  return LocalFree(*a1);
}
