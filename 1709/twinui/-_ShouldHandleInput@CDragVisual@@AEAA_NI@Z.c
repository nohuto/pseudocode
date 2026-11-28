/*
 * XREFs of ?_ShouldHandleInput@CDragVisual@@AEAA_NI@Z @ 0x18045AE40
 * Callers:
 *     ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18045B670 (-_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CDragVisual::_ShouldHandleInput(CDragVisual *this, unsigned int message)
{
  char v2; // r8

  v2 = 0;
  if ( !this->_spunkSite.ptr_ )
    return 0;
  if ( this->_fAcceptInput || this->_hwndIconic )
    return 1;
  if ( message >= 0x200 )
  {
    if ( message <= 0x202 )
    {
      return GetCapture() == this->_hwnd;
    }
    else if ( message - 581 <= 2 )
    {
      return this->_pointerIdDown != 0;
    }
  }
  return v2;
}
