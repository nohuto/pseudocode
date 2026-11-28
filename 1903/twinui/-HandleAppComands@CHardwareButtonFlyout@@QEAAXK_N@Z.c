/*
 * XREFs of ?HandleAppComands@CHardwareButtonFlyout@@QEAAXK_N@Z @ 0x180403214
 * Callers:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180404D68 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 * Callees:
 *     ?_IsAppMediaCommand@CHardwareButtonFlyout@@AEAA_NK@Z @ 0x1804060F0 (-_IsAppMediaCommand@CHardwareButtonFlyout@@AEAA_NK@Z.c)
 *     ?OnMediaAppCommand@CTransportControlsElement@@QEAAJK@Z @ 0x180408458 (-OnMediaAppCommand@CTransportControlsElement@@QEAAJK@Z.c)
 */

void __fastcall CHardwareButtonFlyout::HandleAppComands(CHardwareButtonFlyout *this, unsigned int dwShowReason)
{
  unsigned int v2; // edx
  __int64 v3; // rcx

  if ( dwShowReason - 9 > 1 && CHardwareButtonFlyout::_IsAppMediaCommand(this, dwShowReason) )
    CTransportControlsElement::OnMediaAppCommand(*(CTransportControlsElement **)(v3 + 72), v2);
}
