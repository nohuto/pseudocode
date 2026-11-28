/*
 * XREFs of ?_EnsureCheckMouseTrackingTimer@CRatingsControl@@AEAAXPEAUHWND__@@@Z @ 0x18039AD48
 * Callers:
 *     ?Create@CRatingsControl@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z @ 0x1803998C0 (-Create@CRatingsControl@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z.c)
 *     ?_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18039AAE4 (-_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_NeedToTrackMouse@CRatingsControl@@AEAAHPEAUHWND__@@@Z @ 0x18039AE7C (-_NeedToTrackMouse@CRatingsControl@@AEAAHPEAUHWND__@@@Z.c)
 */

void __fastcall CRatingsControl::_EnsureCheckMouseTrackingTimer(CRatingsControl *this, HWND a2)
{
  if ( !*((_DWORD *)this + 76) )
  {
    if ( CRatingsControl::_NeedToTrackMouse(this, a2) )
      *((_QWORD *)this + 37) = SetTimer(a2, 1uLL, 0x64u, 0LL);
  }
}
