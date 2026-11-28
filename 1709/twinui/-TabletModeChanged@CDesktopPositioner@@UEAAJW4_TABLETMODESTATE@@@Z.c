/*
 * XREFs of ?TabletModeChanged@CDesktopPositioner@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x1803E4460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopPositioner::TabletModeChanged(CDesktopPositioner *this, unsigned int tabletMode)
{
  if ( tabletMode != this->_dwGITCookie )
    this->_dwGITCookie = tabletMode;
  return 0LL;
}
