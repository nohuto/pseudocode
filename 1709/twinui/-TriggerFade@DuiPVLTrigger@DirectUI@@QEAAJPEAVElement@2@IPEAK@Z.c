/*
 * XREFs of ?TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z @ 0x1803ACC84
 * Callers:
 *     ?_ShowProgressUI@SettingsController@@AEAAXXZ @ 0x1803AD66C (-_ShowProgressUI@SettingsController@@AEAAXXZ.c)
 *     ?_ShowProgressUI@AccountsSettingsController@@AEAAXXZ @ 0x1803B0F1C (-_ShowProgressUI@AccountsSettingsController@@AEAAXXZ.c)
 *     ?SetVisibleWithFade@@YAXPEAVElement@DirectUI@@_N@Z @ 0x1804B3AC0 (-SetVisibleWithFade@@YAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?_PrintHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804B57BC (-_PrintHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z @ 0x1804B6B68 (-_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x180183F3C (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 */

HRESULT __fastcall DirectUI::DuiPVLTrigger::TriggerFade(
        DirectUI::DuiPVLTrigger *this,
        DirectUI::Element *peToFade,
        unsigned int uiState,
        unsigned int *pdwCookie)
{
  HRESULT result; // eax

  result = DirectUI::DuiPVLTrigger::EnsureObject(this);
  if ( result >= 0 )
    return this->m_pde->TriggerFade(this->m_pde, peToFade, uiState, pdwCookie);
  return result;
}
