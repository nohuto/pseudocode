/*
 * XREFs of ?_TrackMouseLeave@CDragVisual@@AEAAX_N@Z @ 0x18045AEB0
 * Callers:
 *     ?Hide@CDragVisual@@UEAAXW4DragVisualHideFlags@@PEAUHWND__@@@Z @ 0x1804582D0 (-Hide@CDragVisual@@UEAAXW4DragVisualHideFlags@@PEAUHWND__@@@Z.c)
 *     ?_OnMouseHover@CDragVisual@@AEAAJUtagPOINT@@@Z @ 0x18045A62C (-_OnMouseHover@CDragVisual@@AEAAJUtagPOINT@@@Z.c)
 *     ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18045B670 (-_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDragVisual::_TrackMouseLeave(CDragVisual *this, bool fTrack)
{
  HWND__ *hwnd; // rax
  unsigned int v5; // r8d
  tagTRACKMOUSEEVENT tme; // [rsp+20h] [rbp-28h] BYREF

  if ( this->_fTrackMouseLeave != fTrack )
  {
    hwnd = this->_hwnd;
    tme.cbSize = 24;
    tme.hwndTrack = hwnd;
    v5 = 2;
    if ( !fTrack )
      v5 = -2147483646;
    tme.dwFlags = v5;
    if ( TrackMouseEvent(&tme) )
      this->_fTrackMouseLeave = fTrack;
  }
}
