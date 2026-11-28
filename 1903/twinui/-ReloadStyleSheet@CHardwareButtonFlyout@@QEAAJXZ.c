/*
 * XREFs of ?ReloadStyleSheet@CHardwareButtonFlyout@@QEAAJXZ @ 0x1804046E8
 * Callers:
 *     ?OnThemeChanged@CDUIHost@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z @ 0x180404360 (-OnThemeChanged@CDUIHost@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z.c)
 *     ?ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x180405AB4 (-ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CHardwareButtonFlyout::ReloadStyleSheet(CHardwareButtonFlyout *this)
{
  HMONITOR v2; // rax
  int updated; // ebx
  DirectUI::DUIXmlParser *pParser; // [rsp+20h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-20h] BYREF

  *(_QWORD *)&Rect.left = 0LL;
  *(_QWORD *)&Rect.right = 0LL;
  v2 = MonitorFromRect(&Rect, 1u);
  DirectUI::TouchHWNDElement::UsePerMonitorScaling((DirectUI::TouchHWNDElement *)this->_pDuiHost, v2);
  updated = (*(__int64 (__fastcall **)(CDUIHost *, DirectUI::DUIXmlParser **))(*(_QWORD *)this->_pDuiHost + 440LL))(
              this->_pDuiHost,
              &pParser);
  if ( updated >= 0 )
  {
    updated = DirectUI::DUIXmlParser::UpdateSheets(pParser, (struct DirectUI::Element *)this->_pDuiHost);
    DirectUI::DUIXmlParser::Destroy(pParser);
  }
  return (unsigned int)updated;
}
