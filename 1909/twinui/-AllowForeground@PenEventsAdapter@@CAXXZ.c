/*
 * XREFs of ?AllowForeground@PenEventsAdapter@@CAXXZ @ 0x1800C44AC
 * Callers:
 *     ?OnTailButtonClicked@PenEventsAdapter@@QEAAJPEAUIPenButtonListener@Input@Devices@Windows@ABI@@PEAUIPenTailButtonClickedEventArgs@3456@@Z @ 0x1800C45D0 (-OnTailButtonClicked@PenEventsAdapter@@QEAAJPEAUIPenButtonListener@Input@Devices@Windows@ABI@@PE.c)
 *     ?OnTailButtonDoubleClicked@PenEventsAdapter@@QEAAJPEAUIPenButtonListener@Input@Devices@Windows@ABI@@PEAUIPenTailButtonDoubleClickedEventArgs@3456@@Z @ 0x1800C4620 (-OnTailButtonDoubleClicked@PenEventsAdapter@@QEAAJPEAUIPenButtonListener@Input@Devices@Windows@A.c)
 *     ?OnTailButtonLongPressed@PenEventsAdapter@@QEAAJPEAUIPenButtonListener@Input@Devices@Windows@ABI@@PEAUIPenTailButtonLongPressedEventArgs@3456@@Z @ 0x1800C4670 (-OnTailButtonLongPressed@PenEventsAdapter@@QEAAJPEAUIPenButtonListener@Input@Devices@Windows@ABI.c)
 *     ?OnDocked@PenSignalSourceAdapter@@QEAAJPEAUIPenDockListener@Input@Devices@Windows@ABI@@PEAUIPenDockedEventArgs@3456@@Z @ 0x1800C78C0 (-OnDocked@PenSignalSourceAdapter@@QEAAJPEAUIPenDockListener@Input@Devices@Windows@ABI@@PEAUIPenD.c)
 *     ?OnUndocked@PenSignalSourceAdapter@@QEAAJPEAUIPenDockListener@Input@Devices@Windows@ABI@@PEAUIPenUndockedEventArgs@3456@@Z @ 0x1800C7910 (-OnUndocked@PenSignalSourceAdapter@@QEAAJPEAUIPenDockListener@Input@Devices@Windows@ABI@@PEAUIPe.c)
 * Callees:
 *     <none>
 */

void PenEventsAdapter::AllowForeground(void)
{
  tagINPUT v0; // [rsp+20h] [rbp-38h] BYREF

  memset(&v0, 0, sizeof(v0));
  SendInput(1u, &v0, 40);
}
