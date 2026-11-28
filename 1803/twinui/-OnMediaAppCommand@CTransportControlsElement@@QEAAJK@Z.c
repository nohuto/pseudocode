/*
 * XREFs of ?OnMediaAppCommand@CTransportControlsElement@@QEAAJK@Z @ 0x1803A2084
 * Callers:
 *     ?HandleAppComands@CHardwareButtonFlyout@@QEAAXK_N@Z @ 0x18039D568 (-HandleAppComands@CHardwareButtonFlyout@@QEAAXK_N@Z.c)
 * Callees:
 *     WPP_SF_q @ 0x1803142C8 (WPP_SF_q.c)
 *     ?HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z @ 0x1803A6754 (-HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z.c)
 */

__int64 __fastcall CTransportControlsElement::OnMediaAppCommand(CTransportControlsElement *this, unsigned int a2)
{
  unsigned int v4; // ebx
  CTransportControlsManager *v5; // rcx

  v4 = 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xAu,
      &WPP_b2daf61122f5387e05c49cb51e634720_Traceguids,
      *((_QWORD *)this + 11));
  }
  v5 = (CTransportControlsManager *)*((_QWORD *)this + 11);
  if ( v5 )
    return (unsigned int)CTransportControlsManager::HandleMediaAppCommand(v5, a2);
  return v4;
}
