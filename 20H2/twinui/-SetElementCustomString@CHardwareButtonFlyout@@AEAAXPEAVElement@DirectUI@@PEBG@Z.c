/*
 * XREFs of ?SetElementCustomString@CHardwareButtonFlyout@@AEAAXPEAVElement@DirectUI@@PEBG@Z @ 0x1803D1440
 * Callers:
 *     ?RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z @ 0x1803D0F34 (-RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CHardwareButtonFlyout::SetElementCustomString(
        CHardwareButtonFlyout *this,
        struct DirectUI::Element *a2,
        const unsigned __int16 *a3)
{
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v5; // rbx

  String = DirectUI::Value::CreateString(a3, 0LL);
  v5 = String;
  if ( String )
  {
    DirectUI::Element::SetValue(
      a2,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::CustomProp,
      1,
      String);
    DirectUI::Value::Release(v5);
  }
}
