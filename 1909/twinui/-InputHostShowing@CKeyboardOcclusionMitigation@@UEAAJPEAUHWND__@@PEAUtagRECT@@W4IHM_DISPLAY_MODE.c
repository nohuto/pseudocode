/*
 * XREFs of ?InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1802A30E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x1800709CC (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?UpdateKeyboardRect@KeyboardState@CKeyboardOcclusionMitigation@@QEAAXPEBUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1802A43CC (-UpdateKeyboardRect@KeyboardState@CKeyboardOcclusionMitigation@@QEAAXPEBUtagRECT@@W4IHM_DISPLAY_.c)
 *     ?_FindDisplacedWindow@CKeyboardOcclusionMitigation@@AEAA_KPEAUHWND__@@@Z @ 0x1802A4574 (-_FindDisplacedWindow@CKeyboardOcclusionMitigation@@AEAA_KPEAUHWND__@@@Z.c)
 *     ?_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ @ 0x1802A4A24 (-_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ.c)
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K@Z @ 0x1802A4A70 (-_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K@Z.c)
 */

__int64 __fastcall CKeyboardOcclusionMitigation::InputHostShowing(
        __int64 a1,
        CallerIdentity *a2,
        const RECT *a3,
        unsigned int a4)
{
  CKeyboardOcclusionMitigation *v7; // rcx
  unsigned __int64 DisplacedWindow; // rax
  unsigned __int64 v9; // rbx

  CKeyboardOcclusionMitigation::KeyboardState::UpdateKeyboardRect(a1 + 64, a3, a4);
  v7 = (CKeyboardOcclusionMitigation *)(a1 - 56);
  if ( *(_QWORD *)(a1 + 64) )
  {
    DisplacedWindow = CKeyboardOcclusionMitigation::_FindDisplacedWindow(v7, (HWND)a2);
    v9 = DisplacedWindow;
    if ( DisplacedWindow != -1LL && !EqualRect((const RECT *)(*(_QWORD *)(a1 + 32) + 112 * DisplacedWindow + 48), a3) )
      CKeyboardOcclusionMitigation::_RestorePreviousWindowState((CKeyboardOcclusionMitigation *)(a1 - 56), v9);
    CKeyboardOcclusionMitigation::_MitigateWindow((CKeyboardOcclusionMitigation *)(a1 - 56), a2);
  }
  else
  {
    CKeyboardOcclusionMitigation::_RestoreAllWindows(v7);
  }
  return 0LL;
}
