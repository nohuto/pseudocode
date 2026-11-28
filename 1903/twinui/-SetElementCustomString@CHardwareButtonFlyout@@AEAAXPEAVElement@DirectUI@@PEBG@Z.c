/*
 * XREFs of ?SetElementCustomString@CHardwareButtonFlyout@@AEAAXPEAVElement@DirectUI@@PEBG@Z @ 0x180404CC0
 * Callers:
 *     ?RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z @ 0x1804047A0 (-RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CHardwareButtonFlyout::SetElementCustomString(
        CHardwareButtonFlyout *this,
        DirectUI::Element *pElement,
        const wchar_t *pszValue)
{
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v5; // rbx

  String = DirectUI::Value::CreateString(pszValue, 0LL);
  v5 = String;
  if ( String )
  {
    DirectUI::Element::SetValue(
      pElement,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::CustomProp,
      1,
      String);
    DirectUI::Value::Release(v5);
  }
}
