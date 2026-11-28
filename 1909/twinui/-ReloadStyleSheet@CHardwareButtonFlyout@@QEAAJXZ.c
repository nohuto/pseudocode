/*
 * XREFs of ?ReloadStyleSheet@CHardwareButtonFlyout@@QEAAJXZ @ 0x1804098C8
 * Callers:
 *     ?OnThemeChanged@CDUIHost@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z @ 0x180409540 (-OnThemeChanged@CDUIHost@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z.c)
 *     ?ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x18040AC94 (-ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CHardwareButtonFlyout::ReloadStyleSheet(DirectUI::TouchHWNDElement **this)
{
  HMONITOR v2; // rax
  int updated; // ebx
  DirectUI::DUIXmlParser *v5; // [rsp+20h] [rbp-28h] BYREF
  RECT v6; // [rsp+28h] [rbp-20h] BYREF

  *(_QWORD *)&v6.left = 0LL;
  *(_QWORD *)&v6.right = 0LL;
  v2 = MonitorFromRect(&v6, 1u);
  DirectUI::TouchHWNDElement::UsePerMonitorScaling(this[11], v2);
  updated = (*(__int64 (__fastcall **)(DirectUI::TouchHWNDElement *, DirectUI::DUIXmlParser **))(*(_QWORD *)this[11]
                                                                                               + 440LL))(
              this[11],
              &v5);
  if ( updated >= 0 )
  {
    updated = DirectUI::DUIXmlParser::UpdateSheets(v5, this[11]);
    DirectUI::DUIXmlParser::Destroy(v5);
  }
  return (unsigned int)updated;
}
