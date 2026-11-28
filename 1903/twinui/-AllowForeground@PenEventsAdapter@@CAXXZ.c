/*
 * XREFs of ?AllowForeground@PenEventsAdapter@@CAXXZ @ 0x1800BFDAC
 * Callers:
 *     ?OnTailButtonClicked@PenEventsAdapter@@QEAAJPEAUIPenButtonListener@Input@Devices@Windows@ABI@@PEAUIPenTailButtonClickedEventArgs@3456@@Z @ 0x1800BFED0 (-OnTailButtonClicked@PenEventsAdapter@@QEAAJPEAUIPenButtonListener@Input@Devices@Windows@ABI@@PE.c)
 *     ?OnTailButtonDoubleClicked@PenEventsAdapter@@QEAAJPEAUIPenButtonListener@Input@Devices@Windows@ABI@@PEAUIPenTailButtonDoubleClickedEventArgs@3456@@Z @ 0x1800BFF20 (-OnTailButtonDoubleClicked@PenEventsAdapter@@QEAAJPEAUIPenButtonListener@Input@Devices@Windows@A.c)
 *     ?OnTailButtonLongPressed@PenEventsAdapter@@QEAAJPEAUIPenButtonListener@Input@Devices@Windows@ABI@@PEAUIPenTailButtonLongPressedEventArgs@3456@@Z @ 0x1800BFF70 (-OnTailButtonLongPressed@PenEventsAdapter@@QEAAJPEAUIPenButtonListener@Input@Devices@Windows@ABI.c)
 *     ?OnDocked@PenSignalSourceAdapter@@QEAAJPEAUIPenDockListener@Input@Devices@Windows@ABI@@PEAUIPenDockedEventArgs@3456@@Z @ 0x1800C3210 (-OnDocked@PenSignalSourceAdapter@@QEAAJPEAUIPenDockListener@Input@Devices@Windows@ABI@@PEAUIPenD.c)
 *     ?OnUndocked@PenSignalSourceAdapter@@QEAAJPEAUIPenDockListener@Input@Devices@Windows@ABI@@PEAUIPenUndockedEventArgs@3456@@Z @ 0x1800C3260 (-OnUndocked@PenSignalSourceAdapter@@QEAAJPEAUIPenDockListener@Input@Devices@Windows@ABI@@PEAUIPe.c)
 * Callees:
 *     <none>
 */

void PenEventsAdapter::AllowForeground(void)
{
  tagINPUT input; // [rsp+20h] [rbp-38h] BYREF

  memset(&input, 0, sizeof(input));
  SendInput(1u, &input, 40);
}
