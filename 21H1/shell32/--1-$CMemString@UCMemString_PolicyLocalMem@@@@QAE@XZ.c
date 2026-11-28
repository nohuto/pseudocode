/*
 * XREFs of ??1?$CMemString@UCMemString_PolicyLocalMem@@@@QAE@XZ @ 0x69971A08
 * Callers:
 *     ?_SetPropertyLabel@CStatusBarModuleInner@@AAEJPAVElement@DirectUI@@PAUIPropertyDescription@@@Z @ 0x698C03E7 (-_SetPropertyLabel@CStatusBarModuleInner@@AAEJPAVElement@DirectUI@@PAUIPropertyDescription@@@Z.c)
 *     ?_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AAEJIIABUtagPROPVARIANT@@PAU2@@Z @ 0x698C3012 (-_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AAEJIIABUtagPROPVARIANT@@PAU2@@Z.c)
 *     ?_SetDescription@ConflictInterruptElement@@AAEJPAUIConflictInterrupt@@K@Z @ 0x69B29EAD (-_SetDescription@ConflictInterruptElement@@AAEJPAUIConflictInterrupt@@K@Z.c)
 *     ?_SetTileAccName@OperationTileElement@@AAEJPBG0@Z @ 0x69B2AB4D (-_SetTileAccName@OperationTileElement@@AAEJPBG0@Z.c)
 *     ?_UpdateSummary@COperationStatusTile@@AAEJPBG@Z @ 0x69B2BFED (-_UpdateSummary@COperationStatusTile@@AAEJPBG@Z.c)
 *     ?_UpdateSummaryFromValues@COperationStatusTile@@AAEJ_K0000@Z @ 0x69B2C115 (-_UpdateSummaryFromValues@COperationStatusTile@@AAEJ_K0000@Z.c)
 *     ??0CTransferConfirmation@@QAE@XZ @ 0x69BD0F0A (--0CTransferConfirmation@@QAE@XZ.c)
 *     ?GetDescription@CConfirmationInterrupt@@UAGJPAPAG@Z @ 0x69BD2050 (-GetDescription@CConfirmationInterrupt@@UAGJPAPAG@Z.c)
 *     ?_AddStatus@CTransferConfirmation@@AAEJXZ @ 0x69BD38E4 (-_AddStatus@CTransferConfirmation@@AAEJXZ.c)
 *     ?_GetErrorInformation@CConfirmationInterrupt@@AAEJPAPAG@Z @ 0x69BD4DC3 (-_GetErrorInformation@CConfirmationInterrupt@@AAEJPAPAG@Z.c)
 *     ?_SetupForInUseByApp@CTransferConfirmation@@AAEJPAUHWND__@@H@Z @ 0x69BD6698 (-_SetupForInUseByApp@CTransferConfirmation@@AAEJPAUHWND__@@H@Z.c)
 *     ?AppendTextToPropertyVariantLocalized@@YGJPBG0ABUtagPROPVARIANT@@PAU1@@Z @ 0x69BED07D (-AppendTextToPropertyVariantLocalized@@YGJPBG0ABUtagPROPVARIANT@@PAU1@@Z.c)
 *     ?SetElementPropertyPath@@YGJPAVElement@DirectUI@@PBUPropertyInfo@2@PBG@Z @ 0x69C2EADD (-SetElementPropertyPath@@YGJPAVElement@DirectUI@@PBUPropertyInfo@2@PBG@Z.c)
 *     ?_UpdateHeaderElementValues@OperationTileHeader@@AAEJ_KPAUIShellItem@@1QBUOperationTileHeaderPart@@@Z @ 0x69C2F80C (-_UpdateHeaderElementValues@OperationTileHeader@@AAEJ_KPAUIShellItem@@1QBUOperationTileHeaderPar.c)
 *     ?SetConflictItem@ConflictItemElement@@QAEXPAUIShellItem@@PBG@Z @ 0x69C325A3 (-SetConflictItem@ConflictItemElement@@QAEXPAUIShellItem@@PBG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HLOCAL __thiscall CMemString<CMemString_PolicyLocalMem>::~CMemString<CMemString_PolicyLocalMem>(HLOCAL *this)
{
  return LocalFree(*this);
}
