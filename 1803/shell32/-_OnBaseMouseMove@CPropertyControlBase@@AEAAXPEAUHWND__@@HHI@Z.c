/*
 * XREFs of ?_OnBaseMouseMove@CPropertyControlBase@@AEAAXPEAUHWND__@@HHI@Z @ 0x180379A0C
 * Callers:
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18037A220 (-v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z @ 0x180379EF0 (-_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z.c)
 */

void __fastcall CPropertyControlBase::_OnBaseMouseMove(CPropertyControlBase *this, HWND a2)
{
  bool v2; // zf
  tagTRACKMOUSEEVENT v4; // [rsp+20h] [rbp-28h] BYREF

  v2 = *((_DWORD *)this + 58) == 0;
  *((_DWORD *)this + 70) = 1;
  if ( v2 )
  {
    *(_QWORD *)&v4.dwHoverTime = 0LL;
    v4.cbSize = 24;
    v4.dwFlags = 2;
    v4.hwndTrack = a2;
    *((_DWORD *)this + 58) = TrackMouseEvent(&v4);
  }
  CPropertyControlBase::_SetDesiredState(this, 2, 2);
}
