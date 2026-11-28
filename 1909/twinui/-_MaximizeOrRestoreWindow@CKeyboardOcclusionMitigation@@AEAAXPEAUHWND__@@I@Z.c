/*
 * XREFs of ?_MaximizeOrRestoreWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z @ 0x1802A46B8
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x1800709CC (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K@Z @ 0x1802A4A70 (-_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     ?_NotifyTabletModePositionerOfShowWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z @ 0x1802A48C8 (-_NotifyTabletModePositionerOfShowWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z.c)
 */

void __fastcall CKeyboardOcclusionMitigation::_MaximizeOrRestoreWindow(
        CKeyboardOcclusionMitigation *this,
        HWND a2,
        UINT a3)
{
  tagRECT Rect; // [rsp+20h] [rbp-68h] BYREF
  WINDOWPLACEMENT wndpl; // [rsp+30h] [rbp-58h] BYREF

  if ( a3 == 3 || a3 == 9 )
  {
    *(_QWORD *)&Rect.left = 0LL;
    *(_QWORD *)&Rect.right = 0LL;
    if ( GetWindowRect(a2, &Rect) )
    {
      memset_0(&wndpl, 0, sizeof(wndpl));
      if ( GetWindowPlacement(a2, &wndpl) )
      {
        if ( (GetWindowLongPtrW(a2, -20) & 0x80u) == 0LL )
          OffsetRect(
            &Rect,
            *((_DWORD *)this + 40) - *((_DWORD *)this + 36),
            *((_DWORD *)this + 41) - *((_DWORD *)this + 37));
        wndpl.showCmd = a3;
        wndpl.rcNormalPosition = Rect;
        CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfShowWindow(this, a2, a3);
        SetWindowPlacement(a2, &wndpl);
      }
    }
  }
}
