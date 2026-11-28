/*
 * XREFs of ?TabletModeChanged@SurfaceHubPositioner@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x1803E2610
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ @ 0x180028768 (-IsPPIEdition@@YA_NXZ.c)
 *     ?IsPPIFullFrameUI@@YA_NXZ @ 0x1803E2560 (-IsPPIFullFrameUI@@YA_NXZ.c)
 */

__int64 __fastcall SurfaceHubPositioner::TabletModeChanged(SurfaceHubPositioner *this, _TABLETMODESTATE tabletMode)
{
  char v2; // bl

  v2 = 1;
  *(_DWORD *)&this->_lock.0 = tabletMode;
  if ( tabletMode != TABLETMODESTATE_TABLETMODE || !IsPPIEdition() || IsPPIFullFrameUI() )
    v2 = 0;
  LOBYTE(this->m_tabletModeChangesCookie.m_unregisterFunction._Impl) = v2;
  return 0LL;
}
