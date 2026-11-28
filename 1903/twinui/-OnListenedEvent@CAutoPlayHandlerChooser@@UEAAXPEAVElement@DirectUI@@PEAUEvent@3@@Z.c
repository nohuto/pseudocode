/*
 * XREFs of ?OnListenedEvent@CAutoPlayHandlerChooser@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18016F600
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180120874 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?SelectTile@CAutoPlayHandlerChooser@@QEAAXPEAVAutoPlayTile@@@Z @ 0x18016FEDC (-SelectTile@CAutoPlayHandlerChooser@@QEAAXPEAVAutoPlayTile@@@Z.c)
 *     ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z @ 0x1801710A8 (-_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x18041FFB8 (SHFormatResMessageArgAlloc.c)
 */

void __fastcall CAutoPlayHandlerChooser::OnListenedEvent(
        CAutoPlayHandlerChooser *this,
        DirectUI::Element *__formal,
        DirectUI::Event *pEvent)
{
  DirectUI::IClassInfo *v5; // rbx
  AutoPlayTile *peTarget; // rbx
  bool v7; // zf
  IPopupWindow *ptr; // rcx
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rbx
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  unsigned __int16 v17; // ax
  DirectUI::Element *v18; // rax
  int v19; // edx
  IPopupWindow *v20; // rcx
  struct UID (*dwDeferCookie)(void); // [rsp+40h] [rbp+18h] BYREF
  wchar_t *pszDetailText; // [rsp+48h] [rbp+20h] BYREF

  dwDeferCookie = DirectUI::TouchButton::Click;
  if ( operator==(&pEvent->uidType, (UID *(__fastcall *const *)(UID *))&dwDeferCookie)
    || (dwDeferCookie = DirectUI::Button::Click,
        operator==(&pEvent->uidType, (UID *(__fastcall *const *)(UID *))&dwDeferCookie)) )
  {
    v5 = AutoPlayTile::s_pClassInfo;
    if ( pEvent->peTarget->GetClassInfoW(pEvent->peTarget) == v5 )
    {
      peTarget = (AutoPlayTile *)pEvent->peTarget;
      v7 = LODWORD(pEvent->peTarget[1]._rootWindowForTheming) == 0;
      HIDWORD(pEvent->peTarget[1]._rootWindowForTheming) = 1;
      if ( v7 )
      {
        CAutoPlayHandlerChooser::SelectTile(this, peTarget);
      }
      else
      {
        LODWORD(dwDeferCookie) = 0;
        ptr = this->_spPopupWindow.ptr_;
        if ( !ptr || ptr->StartDefer(ptr, (unsigned int *)&dwDeferCookie) >= 0 )
        {
          DirectUI::Element::SetEnabled(peTarget, 0);
          v9 = StrToID(L"DetailText");
          Descendent = DirectUI::Element::FindDescendent(this->_peRoot, v9);
          if ( SHFormatResMessageArgAlloc((HINSTANCE__ *)&CLSID_OpenControlPanel, 9981, &pszDetailText) >= 0 )
          {
            DirectUI::Element::SetContentString(Descendent, pszDetailText);
            v11 = StrToID(L"eRecommendedGroupTitle");
            v12 = DirectUI::Element::FindDescendent(this->_peRoot, v11);
            if ( v12 )
            {
              DirectUI::Element::SetLayoutPos(v12, -3);
              v13 = StrToID(L"eOtherGroupTitle");
              v14 = DirectUI::Element::FindDescendent(this->_peRoot, v13);
              if ( v14 )
              {
                DirectUI::Element::SetLayoutPos(v14, -3);
                v15 = StrToID(L"eOtherGroupItems");
                v16 = DirectUI::Element::FindDescendent(this->_peRoot, v15);
                if ( v16 )
                {
                  DirectUI::Element::SetLayoutPos(v16, -3);
                  v17 = StrToID(L"eGeneralGroupItems");
                  v18 = DirectUI::Element::FindDescendent(this->_peRoot, v17);
                  if ( v18 )
                  {
                    DirectUI::Element::SetLayoutPos(v18, -3);
                    this->_fShowingHeaders = 0;
                    CAutoPlayHandlerChooser::_CalculateAndSetScrollViewerHeight(this, v19);
                  }
                }
              }
            }
            CoTaskMemFree(pszDetailText);
          }
          v20 = this->_spPopupWindow.ptr_;
          if ( v20 )
            v20->EndDefer(v20, (unsigned int)dwDeferCookie);
        }
      }
      pEvent->fHandled = 1;
    }
  }
}
