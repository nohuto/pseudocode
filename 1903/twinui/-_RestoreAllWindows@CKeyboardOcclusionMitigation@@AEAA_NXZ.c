/*
 * XREFs of ?_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ @ 0x1802A5BD4
 * Callers:
 *     ?InputHostHiding@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x1802A4270 (-InputHostHiding@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 *     ?InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1802A42A0 (-InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE.c)
 * Callees:
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K@Z @ 0x1802A5C20 (-_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K@Z.c)
 */

__int64 __fastcall CKeyboardOcclusionMitigation::_RestoreAllWindows(CKeyboardOcclusionMitigation *this)
{
  unsigned __int64 celem; // rax
  unsigned __int8 v3; // bl
  bool v4; // zf

  celem = this->_displacedWindows._celem;
  v3 = 0;
  while ( celem )
  {
    v4 = !CKeyboardOcclusionMitigation::_RestorePreviousWindowState(this, celem - 1);
    celem = this->_displacedWindows._celem;
    if ( !v4 )
      v3 = 1;
  }
  return v3;
}
