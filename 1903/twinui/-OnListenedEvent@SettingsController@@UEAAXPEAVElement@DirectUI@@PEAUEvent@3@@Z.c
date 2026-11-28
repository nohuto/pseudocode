/*
 * XREFs of ?OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18037D230
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z @ 0x18026B4BC (--8@YA_NAEBQ6A-AVUID@@XZAEBV0@@Z.c)
 *     ?_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18037D868 (-_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_ShowAppCommands@SettingsController@@AEAAX_N@Z @ 0x18037DDB4 (-_ShowAppCommands@SettingsController@@AEAAX_N@Z.c)
 *     ?_ShowProgressUI@SettingsController@@AEAAXXZ @ 0x18037DF48 (-_ShowProgressUI@SettingsController@@AEAAXXZ.c)
 */

void __fastcall SettingsController::OnListenedEvent(
        SettingsController *this,
        DirectUI::Element *peFrom,
        DirectUI::Event *pEvent)
{
  const unsigned __int8 *address; // rax
  bool v7; // dl
  struct UID (*v8)(void); // [rsp+40h] [rbp+18h] BYREF

  if ( pEvent && !pEvent->nStage )
  {
    v8 = DirectUI::TouchButton::Click;
    if ( operator==((UID *(__fastcall *const *)(UID *))&v8, &pEvent->uidType) )
    {
      SettingsController::_HandleSpecialButtons((SettingsController *)((char *)this - 48), peFrom);
LABEL_13:
      pEvent->fHandled = 1;
      return;
    }
    address = pEvent->uidType._address;
    if ( address == SettingsUIEvent::ShowProgress._address )
    {
      SettingsController::_ShowProgressUI((SettingsController *)((char *)this - 48));
      goto LABEL_13;
    }
    if ( address == SettingsUIEvent::MaxProgressComplete._address )
    {
      v7 = 1;
LABEL_12:
      SettingsController::_ShowAppCommands((SettingsController *)((char *)this - 48), v7);
      goto LABEL_13;
    }
    if ( address == SettingsUIEvent::MinProgressComplete._address )
    {
      if ( !LOBYTE(this->_spSettingsUI.__vftable) )
        goto LABEL_13;
      goto LABEL_11;
    }
    if ( address == SettingsUIEvent::AppCommandsRetrieved._address )
    {
      if ( !*(_QWORD *)this->_spszPDPPrivacyUri._pszStringData
        && (*(_QWORD *)this->_spszPDPPrivacyUri._cchStringData
         || !*(_QWORD *)this->_spszPDPPrivacyUri._cchStringDataCapacity) )
      {
        LOBYTE(this->_spSettingsUI.__vftable) = 1;
        goto LABEL_13;
      }
LABEL_11:
      v7 = 0;
      goto LABEL_12;
    }
  }
}
