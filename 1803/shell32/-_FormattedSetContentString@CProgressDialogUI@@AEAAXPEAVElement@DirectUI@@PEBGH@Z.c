/*
 * XREFs of ?_FormattedSetContentString@CProgressDialogUI@@AEAAXPEAVElement@DirectUI@@PEBGH@Z @ 0x18033CA8C
 * Callers:
 *     ?_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z @ 0x18033CF4C (-_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x1801A892C (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 */

void __fastcall CProgressDialogUI::_FormattedSetContentString(
        CProgressDialogUI *this,
        struct DirectUI::Element *a2,
        char *a3,
        int a4)
{
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( a4 )
  {
    _FormatMessageFromId(0x808Eu, Buffer, 0x104u, a3);
  }
  else if ( (int)StringCchCopyW((char *)Buffer, 260LL, a3) < 0 )
  {
    return;
  }
  DirectUI::Element::SetContentString(a2, Buffer);
}
