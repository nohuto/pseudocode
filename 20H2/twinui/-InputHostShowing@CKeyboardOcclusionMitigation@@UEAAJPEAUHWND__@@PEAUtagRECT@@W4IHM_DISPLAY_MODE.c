/*
 * XREFs of ?InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x1800B0DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x1800681DC (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?UpdateKeyboardRect@KeyboardState@CKeyboardOcclusionMitigation@@QEAAXPEBUtagRECT@@W4IHM_DISPLAY_MODE@@00@Z @ 0x1800B0E54 (-UpdateKeyboardRect@KeyboardState@CKeyboardOcclusionMitigation@@QEAAXPEBUtagRECT@@W4IHM_DISPLAY_.c)
 *     ?_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ @ 0x1802773FC (-_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ.c)
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z @ 0x18027744C (-_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z.c)
 */

__int64 __fastcall CKeyboardOcclusionMitigation::InputHostShowing(
        _QWORD *a1,
        CallerIdentity *a2,
        const RECT *a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6)
{
  unsigned __int64 v9; // rbx
  CallerIdentity **v11; // rax

  CKeyboardOcclusionMitigation::KeyboardState::UpdateKeyboardRect(a1 + 10, a3, a4, a5, a6);
  if ( a1[10] )
  {
    v9 = a1[7];
    if ( v9 )
    {
      v11 = (CallerIdentity **)(a1[6] + 112 * v9);
      while ( 1 )
      {
        --v9;
        v11 -= 14;
        if ( *v11 == a2 )
          break;
        if ( !v9 )
          goto LABEL_3;
      }
    }
    else
    {
LABEL_3:
      --v9;
    }
    if ( v9 != -1LL && !EqualRect((const RECT *)(a1[6] + 112 * v9 + 48), a3) )
      CKeyboardOcclusionMitigation::_RestorePreviousWindowState((CKeyboardOcclusionMitigation *)(a1 - 7), v9, 1);
    CKeyboardOcclusionMitigation::_MitigateWindow((CKeyboardOcclusionMitigation *)(a1 - 7), a2);
  }
  else
  {
    CKeyboardOcclusionMitigation::_RestoreAllWindows((CKeyboardOcclusionMitigation *)(a1 - 7));
  }
  return 0LL;
}
