/*
 * XREFs of ?UpdateKeyboardRect@KeyboardState@CKeyboardOcclusionMitigation@@QEAAXPEBUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1802A557C
 * Callers:
 *     ?InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1802A42A0 (-InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

void __fastcall CKeyboardOcclusionMitigation::KeyboardState::UpdateKeyboardRect(
        CKeyboardOcclusionMitigation::KeyboardState *this,
        const tagRECT *prc,
        IHM_DISPLAY_MODE eIhmMode)
{
  tagRECT v3; // xmm0
  HMONITOR__ *v6; // rsi
  tagRECT rcWork; // xmm0
  tagRECT rcMonitor; // xmm1
  tagMONITORINFO mi; // [rsp+20h] [rbp-38h] BYREF

  v3 = *prc;
  this->_hmon = 0LL;
  this->_eIhmMode = eIhmMode;
  this->_rc = v3;
  mi.cbSize = 40;
  v6 = MonitorFromRect(prc, 0);
  memset_0(&mi.rcMonitor, 0, 0x24uLL);
  if ( GetMonitorInfoW(v6, &mi) && ((eIhmMode - 1) & 0xFFFFFFFD) == 0 && mi.rcWork.top < this->_rc.top )
  {
    rcWork = mi.rcWork;
    this->_hmon = v6;
    rcMonitor = mi.rcMonitor;
    this->_rcWork = rcWork;
    this->_rcMonitor = rcMonitor;
  }
}
