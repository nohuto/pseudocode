/*
 * XREFs of ?_IsAppMediaCommand@CHardwareButtonFlyout@@AEAA_NK@Z @ 0x1803E2048
 * Callers:
 *     ?HandleAppComands@CHardwareButtonFlyout@@QEAAXK_N@Z @ 0x1803DF114 (-HandleAppComands@CHardwareButtonFlyout@@QEAAXK_N@Z.c)
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z @ 0x1803E0374 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CHardwareButtonFlyout::_IsAppMediaCommand(CHardwareButtonFlyout *this, int a2)
{
  return (unsigned int)(a2 - 11) <= 3 || (unsigned int)(a2 - 46) <= 6;
}
