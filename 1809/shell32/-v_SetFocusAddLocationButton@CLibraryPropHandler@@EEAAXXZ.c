/*
 * XREFs of ?v_SetFocusAddLocationButton@CLibraryPropHandler@@EEAAXXZ @ 0x1804D2E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CLibraryPropHandler::v_SetFocusAddLocationButton(HWND *this)
{
  HWND DlgItem; // rax

  DlgItem = GetDlgItem(this[53], 34659);
  SetFocus(DlgItem);
}
