/*
 * XREFs of MsiSetInternalUI @ 0x180104D00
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
