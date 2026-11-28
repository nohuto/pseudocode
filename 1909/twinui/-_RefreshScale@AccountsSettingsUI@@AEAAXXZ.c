/*
 * XREFs of ?_RefreshScale@AccountsSettingsUI@@AEAAXXZ @ 0x18037E71C
 * Callers:
 *     ?OnListenedEvent@AccountsSettingsUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18037E3C0 (-OnListenedEvent@AccountsSettingsUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z @ 0x180418AE0 (-UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z.c)
 */

void __fastcall AccountsSettingsUI::_RefreshScale(AccountsSettingsUI *this)
{
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v3; // rax

  CDUIResourceManager::UpdateSheets(
    (CDUIResourceManager *)&g_AccountsSettingsDUIResourceManager,
    DEVICE_SCALE_FACTOR_INVALID,
    this);
  DisplayNode = DirectUI::Element::GetDisplayNode(this);
  InvalidateGadget(DisplayNode);
  v3 = DirectUI::Element::GetDisplayNode(this);
  InvalidateLayeredDescendants(v3);
}
