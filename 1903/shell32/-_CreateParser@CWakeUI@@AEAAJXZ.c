/*
 * XREFs of ?_CreateParser@CWakeUI@@AEAAJXZ @ 0x18045C8C8
 * Callers:
 *     ?CreateAndShow@CWakeUI@@UEAAJPEAUHWND__@@PEBGPEAUIWakeUIEvents@@@Z @ 0x18045BD90 (-CreateAndShow@CWakeUI@@UEAAJPEAUHWND__@@PEBGPEAUIWakeUIEvents@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CWakeUI::_CreateParser(struct DirectUI::DUIXmlParser **this)
{
  DirectUI::DUIXmlParser **v1; // rbx
  int result; // eax

  v1 = this + 5;
  result = DirectUI::DUIXmlParser::Create(this + 5, 0LL, 0LL, 0LL, 0LL);
  if ( result >= 0 )
    return DirectUI::DUIXmlParser::SetXMLFromResource(*v1, 0x42u, g_hinst, (HINSTANCE)&_ImageBase);
  return result;
}
