/*
 * XREFs of ?_IsAppMediaCommand@CHardwareButtonFlyout@@AEAA_NK@Z @ 0x1804060F0
 * Callers:
 *     ?HandleAppComands@CHardwareButtonFlyout@@QEAAXK_N@Z @ 0x180403214 (-HandleAppComands@CHardwareButtonFlyout@@QEAAXK_N@Z.c)
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z @ 0x180404424 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CHardwareButtonFlyout::_IsAppMediaCommand(CHardwareButtonFlyout *this, unsigned int dwCommand)
{
  return dwCommand - 11 <= 3 || dwCommand - 46 <= 6;
}
