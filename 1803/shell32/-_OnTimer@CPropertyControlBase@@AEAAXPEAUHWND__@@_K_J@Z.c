/*
 * XREFs of ?_OnTimer@CPropertyControlBase@@AEAAXPEAUHWND__@@_K_J@Z @ 0x180379E5C
 * Callers:
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18037A220 (-v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_NeedToTrackMouse@CPropertyControlBase@@AEAAHPEAUHWND__@@@Z @ 0x180379804 (-_NeedToTrackMouse@CPropertyControlBase@@AEAAHPEAUHWND__@@@Z.c)
 */

void __fastcall CPropertyControlBase::_OnTimer(CPropertyControlBase *this, HWND a2, __int64 a3)
{
  tagTRACKMOUSEEVENT EventTrack; // [rsp+20h] [rbp-28h] BYREF

  if ( a3 == 1 )
  {
    if ( (unsigned int)CPropertyControlBase::_NeedToTrackMouse(this, a2) )
    {
      EventTrack.hwndTrack = a2;
      EventTrack.cbSize = 24;
      EventTrack.dwFlags = 2;
      *(_QWORD *)&EventTrack.dwHoverTime = 0LL;
      *((_DWORD *)this + 58) = TrackMouseEvent(&EventTrack);
    }
    KillTimer(a2, *((_QWORD *)this + 34));
    *((_QWORD *)this + 34) = 0LL;
  }
}
