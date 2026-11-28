/*
 * XREFs of ?_MaximizeOrRestoreWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z @ 0x1802A5868
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18002850C (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K@Z @ 0x1802A5C20 (-_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?_NotifyTabletModePositionerOfShowWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z @ 0x1802A5A78 (-_NotifyTabletModePositionerOfShowWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z.c)
 */

void __fastcall CKeyboardOcclusionMitigation::_MaximizeOrRestoreWindow(
        CKeyboardOcclusionMitigation *this,
        HWND hwnd,
        unsigned int showCommand)
{
  tagRECT currentWindowRect; // [rsp+20h] [rbp-68h] BYREF
  tagWINDOWPLACEMENT windowPlacement; // [rsp+30h] [rbp-58h] BYREF

  if ( showCommand == 3 || showCommand == 9 )
  {
    *(_QWORD *)&currentWindowRect.left = 0LL;
    *(_QWORD *)&currentWindowRect.right = 0LL;
    if ( GetWindowRect(hwnd, &currentWindowRect) )
    {
      memset_0(&windowPlacement, 0, sizeof(windowPlacement));
      if ( GetWindowPlacement(hwnd, &windowPlacement) )
      {
        if ( (GetWindowLongPtrW(hwnd, -20) & 0x80u) == 0LL )
          OffsetRect(
            &currentWindowRect,
            this->_keyboardState._rcMonitor.left - this->_keyboardState._rcWork.left,
            this->_keyboardState._rcMonitor.top - this->_keyboardState._rcWork.top);
        windowPlacement.showCmd = showCommand;
        windowPlacement.rcNormalPosition = currentWindowRect;
        CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfShowWindow(this, hwnd, showCommand);
        SetWindowPlacement(hwnd, &windowPlacement);
      }
    }
  }
}
