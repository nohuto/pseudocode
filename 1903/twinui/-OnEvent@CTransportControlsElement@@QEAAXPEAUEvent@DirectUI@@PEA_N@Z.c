/*
 * XREFs of ?OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z @ 0x1804081BC
 * Callers:
 *     ?OnEvent@CDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180403B70 (-OnEvent@CDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180120874 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??$MTCUIButtonPressedEvent@W4Telemetry_MTCUIButtons@MTCUITelemetry@@@MTCUITelemetry@@SAX$$QEAW4Telemetry_MTCUIButtons@0@@Z @ 0x180407700 (--$MTCUIButtonPressedEvent@W4Telemetry_MTCUIButtons@MTCUITelemetry@@@MTCUITelemetry@@SAX$$QEAW4T.c)
 *     ?OnNext@CTransportControlsManager@@QEAAJXZ @ 0x18040D858 (-OnNext@CTransportControlsManager@@QEAAJXZ.c)
 *     ?OnNextApp@CTransportControlsManager@@QEAAJXZ @ 0x18040D8F0 (-OnNextApp@CTransportControlsManager@@QEAAJXZ.c)
 *     ?OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x18040DB64 (-OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z.c)
 *     ?OnPrevious@CTransportControlsManager@@QEAAJXZ @ 0x18040E014 (-OnPrevious@CTransportControlsManager@@QEAAJXZ.c)
 */

void __fastcall CTransportControlsElement::OnEvent(
        CTransportControlsElement *this,
        DirectUI::Event *pEvent,
        bool *pfHandled)
{
  bool v3; // zf
  unsigned __int16 ID; // bx
  unsigned __int64 v8; // rdx
  unsigned __int16 v9; // bx
  CTransportControlsManager *pTCManager; // rcx
  unsigned __int16 v11; // bx
  CTransportControlsManager *v12; // rcx
  unsigned __int16 v13; // bx
  UID *(__fastcall *rhs)(UID *); // [rsp+48h] [rbp+28h] BYREF

  v3 = pEvent->nStage == 2;
  *pfHandled = 0;
  if ( v3 )
  {
    rhs = (UID *(__fastcall *)(UID *))DirectUI::TouchButton::Click;
    if ( operator==(&pEvent->uidType, &rhs)
      || (rhs = (UID *(__fastcall *)(UID *))DirectUI::TouchButton::MultipleClick, operator==(&pEvent->uidType, &rhs)) )
    {
      ID = DirectUI::Element::GetID(pEvent->peTarget);
      if ( ID == (unsigned __int16)StrToID(L"idPlayPause") )
      {
        CTransportControlsManager::OnPlayPause(this->_pTCManager, MediaPlaybackCommand_PlayPauseToggle);
        LODWORD(rhs) = 1;
LABEL_20:
        *pfHandled = 1;
        goto LABEL_21;
      }
      v9 = DirectUI::Element::GetID(pEvent->peTarget);
      if ( v9 == (unsigned __int16)StrToID(L"idNext") )
      {
        pTCManager = this->_pTCManager;
        if ( this->_fBidi )
          CTransportControlsManager::OnPrevious(pTCManager);
        else
          CTransportControlsManager::OnNext(pTCManager);
        v3 = !this->_fBidi;
        *pfHandled = 1;
        if ( !v3 )
        {
LABEL_11:
          LODWORD(rhs) = 0;
LABEL_21:
          MTCUITelemetry::MTCUIButtonPressedEvent<enum MTCUITelemetry::Telemetry_MTCUIButtons>(
            (wil::details::static_lazy<MTCUITelemetry> *)&rhs,
            v8);
          return;
        }
      }
      else
      {
        v11 = DirectUI::Element::GetID(pEvent->peTarget);
        if ( v11 != (unsigned __int16)StrToID(L"idPrevious") )
        {
          v13 = DirectUI::Element::GetID(pEvent->peTarget);
          if ( v13 != (unsigned __int16)StrToID(L"idSwitcher") )
            return;
          CTransportControlsManager::OnNextApp(this->_pTCManager);
          LODWORD(rhs) = 3;
          goto LABEL_20;
        }
        v12 = this->_pTCManager;
        if ( this->_fBidi )
          CTransportControlsManager::OnNext(v12);
        else
          CTransportControlsManager::OnPrevious(v12);
        v3 = !this->_fBidi;
        *pfHandled = 1;
        if ( v3 )
          goto LABEL_11;
      }
      LODWORD(rhs) = 2;
      goto LABEL_21;
    }
  }
}
