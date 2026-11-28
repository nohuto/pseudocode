/*
 * XREFs of MsiSetInternalUI @ 0x180131C90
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
