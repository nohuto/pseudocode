/*
 * XREFs of MsiSetInternalUI @ 0x1801052E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

INSTALLUILEVEL __stdcall MsiSetInternalUI(INSTALLUILEVEL dwUILevel, HWND *phWnd)
{
  RtlSetLastWin32Error(0x7Fu);
  return 2;
}
