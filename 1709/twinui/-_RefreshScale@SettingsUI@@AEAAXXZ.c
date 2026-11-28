/*
 * XREFs of ?_RefreshScale@SettingsUI@@AEAAXXZ @ 0x1803AB4C0
 * Callers:
 *     ?OnListenedEvent@SettingsUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803AB1B0 (-OnListenedEvent@SettingsUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z @ 0x18047258C (-UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z.c)
 */

void __fastcall SettingsUI::_RefreshScale(SettingsUI *this)
{
  HGADGET DisplayNode; // rax
  HGADGET v3; // rax

  CDUIResourceManager::UpdateSheets(&g_SettingsDUIResourceManager, DEVICE_SCALE_FACTOR_INVALID, this);
  DisplayNode = DirectUI::Element::GetDisplayNode(this);
  InvalidateGadget(DisplayNode);
  v3 = DirectUI::Element::GetDisplayNode(this);
  InvalidateLayeredDescendants(v3);
}
