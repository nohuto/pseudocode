/*
 * XREFs of ?_DrawDescriptionLineComp@CDragDropHelper@@AEAAXHPEBG00PEAUtagRECT@@11@Z @ 0x18022C4E4
 * Callers:
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x18022BEDC (-_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     ?_DrawDescriptionLine@CDragDropHelper@@AEAAXHHPEBGPEBUtagRECT@@@Z @ 0x18022C408 (-_DrawDescriptionLine@CDragDropHelper@@AEAAXHHPEBGPEBUtagRECT@@@Z.c)
 */

void __fastcall CDragDropHelper::_DrawDescriptionLineComp(
        HTHEME *this,
        int iPartId,
        LPCWSTR pszText,
        LPCWSTR a4,
        LPCWSTR pszTexta,
        struct tagRECT *a6,
        struct tagRECT *a7,
        struct tagRECT *a8)
{
  CDragDropHelper::_DrawDescriptionLine(this, iPartId, 1, pszText, a6);
  CDragDropHelper::_DrawDescriptionLine(this, iPartId, 2, a4, a7);
  CDragDropHelper::_DrawDescriptionLine(this, iPartId, 1, pszTexta, a8);
}
