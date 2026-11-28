/*
 * XREFs of ?_RefreshScale@AccountsSettingsUI@@AEAAXXZ @ 0x1803AEA7C
 * Callers:
 *     ?OnListenedEvent@AccountsSettingsUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803AE740 (-OnListenedEvent@AccountsSettingsUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z @ 0x18047258C (-UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z.c)
 */

void __fastcall AccountsSettingsUI::_RefreshScale(AccountsSettingsUI *this)
{
  HGADGET DisplayNode; // rax
  HGADGET v3; // rax

  CDUIResourceManager::UpdateSheets(&g_AccountsSettingsDUIResourceManager, DEVICE_SCALE_FACTOR_INVALID, this);
  DisplayNode = DirectUI::Element::GetDisplayNode(this);
  InvalidateGadget(DisplayNode);
  v3 = DirectUI::Element::GetDisplayNode(this);
  InvalidateLayeredDescendants(v3);
}
