/*
 * XREFs of ?_ShowErrorText@PermissionsToggleController@@IEAAXPEBG@Z @ 0x1803F0C64
 * Callers:
 *     ?Initialize@PermissionsToggleController@@IEAAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettingsProvider@@@Z @ 0x1803F07DC (-Initialize@PermissionsToggleController@@IEAAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISe.c)
 *     ?OnListenedEvent@PermissionsToggleController@@MEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803F0B20 (-OnListenedEvent@PermissionsToggleController@@MEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x1803AC548 (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 */

void __fastcall PermissionsToggleController::_ShowErrorText(DirectUI::Element **this, const unsigned __int16 *a2)
{
  if ( a2 )
  {
    if ( (int)DUI_SetElementTextAndAccName(this[4], a2, 0LL) >= 0 )
      DirectUI::Element::SetVisible(this[4], 1);
  }
}
