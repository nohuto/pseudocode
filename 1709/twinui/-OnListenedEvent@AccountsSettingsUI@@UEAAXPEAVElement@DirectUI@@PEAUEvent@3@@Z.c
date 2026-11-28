/*
 * XREFs of ?OnListenedEvent@AccountsSettingsUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803AE740
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18016ECD0 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_RefreshScale@AccountsSettingsUI@@AEAAXXZ @ 0x1803AEA7C (-_RefreshScale@AccountsSettingsUI@@AEAAXXZ.c)
 */

void __fastcall AccountsSettingsUI::OnListenedEvent(
        AccountsSettingsUI *this,
        DirectUI::Element *__formal,
        DirectUI::Event *pEvent)
{
  UID *(__fastcall *rhs)(UID *); // [rsp+40h] [rbp+18h] BYREF

  if ( pEvent && !pEvent->nStage )
  {
    rhs = (UID *(__fastcall *)(UID *))DirectUI::TouchHWNDElement::ScaleChanged;
    if ( operator==(&pEvent->uidType, &rhs) )
      AccountsSettingsUI::_RefreshScale((AccountsSettingsUI *)((char *)this - 192));
  }
}
