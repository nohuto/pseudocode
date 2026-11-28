/*
 * XREFs of ?OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802AD880
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180120874 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??1TileEvent@@UEAA@XZ @ 0x18013AED4 (--1TileEvent@@UEAA@XZ.c)
 *     ??$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z @ 0x1802AB80C (--$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z.c)
 *     ?GetTileStyle@CAppListTileElement@@QEAA?AW4TILE_STYLE@@XZ @ 0x1802AD310 (-GetTileStyle@CAppListTileElement@@QEAA-AW4TILE_STYLE@@XZ.c)
 *     ?PopulateTileEvent@CAppListTileElement@@UEAAXPEAUTileEvent@@@Z @ 0x1802ADE20 (-PopulateTileEvent@CAppListTileElement@@UEAAXPEAUTileEvent@@@Z.c)
 *     ?SetPinned@CAppListTileElement@@QEAAJ_N@Z @ 0x1802AE28C (-SetPinned@CAppListTileElement@@QEAAJ_N@Z.c)
 *     ?_EnsureTooltip@CAppListTileElement@@AEAAXXZ @ 0x1802AE3D4 (-_EnsureTooltip@CAppListTileElement@@AEAAXXZ.c)
 *     ?DUI_ElementGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@00H@Z @ 0x18042F130 (-DUI_ElementGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@00H@Z.c)
 */

void __fastcall CAppListTileElement::OnEvent(CAppListTileElement *this, DirectUI::Event *pEvent)
{
  tagRECT v4; // xmm0
  const unsigned __int8 *address; // rax
  IShellItem2 *ptr; // rbx
  IExtensionListItem *v7; // rcx
  IExtensionListItem *v8; // rdx
  DirectUI::Element *Parent; // rax
  CAppListTileElement *Adjacent; // rax
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > fPinned; // [rsp+20h] [rbp-69h] BYREF
  CAppListTileElement *pPreviousTile; // [rsp+28h] [rbp-61h] BYREF
  AppListTilePinnedEvent evPinned; // [rsp+30h] [rbp-59h] BYREF
  TileContextMenuEvent tileContextMenuEvent; // [rsp+60h] [rbp-29h] BYREF

  if ( pEvent->nStage <= 1 )
  {
    fPinned.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)DirectUI::ContextMenuBehavior::ContextMenuRequested;
    if ( operator==(&pEvent->uidType, (UID *(__fastcall *const *)(UID *))&fPinned) )
    {
      tileContextMenuEvent.uidType._address = 0LL;
      tileContextMenuEvent.spShellItem.ptr_ = 0LL;
      tileContextMenuEvent.spExtensionItem.ptr_ = 0LL;
      tileContextMenuEvent.__vftable = (TileContextMenuEvent_vtbl *)TileActivatedEvent::`vftable';
      pEvent->fHandled = 1;
      CAppListTileElement::PopulateTileEvent((CAppListTileElement *)&this->IBaseTileElement, &tileContextMenuEvent);
      v4 = *(tagRECT *)&pEvent[1].peTarget;
      tileContextMenuEvent.uidType = TileContextMenuEvent::TileContextMenu;
      tileContextMenuEvent.rcAvoidRelativeToRoot = v4;
      DirectUI::Element::FireEvent(this, &tileContextMenuEvent.DirectUI::Event, 1, 0);
      TileEvent::~TileEvent(&tileContextMenuEvent);
      goto LABEL_24;
    }
  }
  if ( !pEvent->nStage )
  {
    address = pEvent->uidType._address;
    if ( address == ExtensionListItemPinnedEvent::EventType._address )
    {
      CAppListTileElement::SetPinned(this, (bool)pEvent);
      DirectUI::Element::SetKeyFocus(this);
      ptr = this->_spsiDataSource.ptr_;
      evPinned.spsiAppItem.ptr_ = 0LL;
      evPinned.__vftable = (AppListTilePinnedEvent_vtbl *)AppListTilePinnedEvent::`vftable';
      evPinned.uidType = AppListTilePinnedEvent::EventType;
      fPinned.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)ptr;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&fPinned);
      fPinned.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)evPinned.spsiAppItem.ptr_;
      evPinned.spsiAppItem.ptr_ = ptr;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&fPinned);
      DirectUI::Element::FireEvent(this, &evPinned.DirectUI::Event, 1, 0);
      pEvent->fHandled = 1;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&evPinned.spsiAppItem);
      goto LABEL_24;
    }
    if ( address != RearrangeEvent::Rearrange._address )
    {
      pPreviousTile = (CAppListTileElement *)DirectUI::TouchHWNDElement::TooltipTimerStarting;
      if ( operator==(&pEvent->uidType, (UID *(__fastcall *const *)(UID *))&pPreviousTile) )
      {
        CAppListTileElement::_EnsureTooltip(this);
        goto LABEL_24;
      }
      if ( (unsigned int)CAppListTileElement::GetTileStyle(this) != 6 )
        goto LABEL_24;
      pPreviousTile = (CAppListTileElement *)DirectUI::TouchButton::Click;
      if ( !operator==(&pEvent->uidType, (UID *(__fastcall *const *)(UID *))&pPreviousTile) || !pEvent->peTarget )
        goto LABEL_24;
      pEvent->peTarget->SetKeyFocus(pEvent->peTarget);
      goto LABEL_23;
    }
    if ( LODWORD(pEvent[2].peTarget) != 5 )
      goto LABEL_24;
    v7 = this->_spAppExtension.ptr_;
    if ( !v7 || v7->GetPinnedState(v7, (int *)&fPinned) < 0 || !LODWORD(fPinned.ptr_) )
      goto LABEL_24;
    if ( DirectUI::Element::GetIndex(this) )
    {
      Parent = DirectUI::Element::GetParent(this);
      Adjacent = (CAppListTileElement *)DUI_ElementGetAdjacent(Parent, this, this, 12);
      if ( (int)ElementCast<CAppListTileElement>(Adjacent, &pPreviousTile) < 0 )
        goto LABEL_23;
      v8 = pPreviousTile->_spAppExtension.ptr_;
      if ( !v8 )
        goto LABEL_23;
    }
    else
    {
      v8 = 0LL;
    }
    this->_spAppExtension.ptr_->InsertToPinnedList(this->_spAppExtension.ptr_, v8);
LABEL_23:
    pEvent->fHandled = 1;
  }
LABEL_24:
  if ( !pEvent->fHandled )
    DirectUI::TouchButton::OnEvent(this, pEvent);
}
