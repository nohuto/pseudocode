/*
 * XREFs of ?OnEvent@CExtensionListContextMenuBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18013B1C0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18001A448 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18013B184 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z @ 0x18013B560 (-_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z.c)
 */

__int64 __fastcall CExtensionListContextMenuBehavior::OnEvent(
        CExtensionListContextMenuBehavior *this,
        DirectUI::Element *peFrom,
        DirectUI::Event *pEvent)
{
  _QWORD *v6; // rax
  char *v7; // rsi
  int peTarget; // eax

  if ( !this->_fDeferredContextMenuPosted
    && pEvent->nStage == 2
    && pEvent->uidType._address == TileContextMenuEvent::TileContextMenu._address )
  {
    v6 = DirectUI::HAllocAndZero(0x88uLL);
    v7 = (char *)v6;
    if ( v6 )
    {
      v6[2] = 0LL;
      *v6 = DeferredTileContextMenuEvent::`vftable';
      v6[7] = 0LL;
      v6[12] = 0LL;
      v6[13] = 0LL;
      v6[5] = TileActivatedEvent::`vftable';
      v6[2] = DeferredTileContextMenuEvent::DeferredTileContextMenu._address;
      *((_OWORD *)v6 + 3) = *(_OWORD *)&pEvent->peTarget;
      *((_OWORD *)v6 + 4) = *(_OWORD *)&pEvent->fHandled;
      v6[10] = pEvent[1].peTarget;
      v6[11] = pEvent[1].uidType._address;
      Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
        (Microsoft::WRL::ComPtr<IDCompositionVisual> *)v6 + 12,
        (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&pEvent[1].fHandled);
      Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
        (Microsoft::WRL::ComPtr<IDCompositionVisual> *)v7 + 13,
        (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&pEvent[1].fUIAHandled);
      *((_DWORD *)v7 + 28) = pEvent[2].peTarget;
      *(_OWORD *)(v7 + 120) = *(_OWORD *)&pEvent[2].uidType._address;
      DirectUI::Element::_PostEvent(peFrom, (struct DirectUI::Event *)(v7 + 8), 33783);
      this->_fDeferredContextMenuPosted = 1;
    }
    goto LABEL_9;
  }
  if ( pEvent->nStage )
  {
    if ( pEvent->nStage == 1 && pEvent->uidType._address == RearrangeEvent::Rearrange._address )
    {
      peTarget = (int)pEvent[2].peTarget;
      if ( peTarget == 3 )
      {
        this->_fEnabled = 0;
      }
      else if ( (unsigned int)(peTarget - 5) <= 1 )
      {
        this->_fEnabled = 1;
      }
    }
  }
  else if ( pEvent->uidType._address == DeferredTileContextMenuEvent::DeferredTileContextMenu._address )
  {
    CExtensionListContextMenuBehavior::_HandleContextMenuEvent(this, (const TileContextMenuEvent *)&pEvent[1]);
    this->_fDeferredContextMenuPosted = 0;
LABEL_9:
    pEvent->fHandled = 1;
  }
  return 0LL;
}
