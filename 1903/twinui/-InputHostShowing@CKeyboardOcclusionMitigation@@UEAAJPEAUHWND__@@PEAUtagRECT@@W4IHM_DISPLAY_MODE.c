/*
 * XREFs of ?InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1802A42A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18002850C (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?UpdateKeyboardRect@KeyboardState@CKeyboardOcclusionMitigation@@QEAAXPEBUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1802A557C (-UpdateKeyboardRect@KeyboardState@CKeyboardOcclusionMitigation@@QEAAXPEBUtagRECT@@W4IHM_DISPLAY_.c)
 *     ?_FindDisplacedWindow@CKeyboardOcclusionMitigation@@AEAA_KPEAUHWND__@@@Z @ 0x1802A5724 (-_FindDisplacedWindow@CKeyboardOcclusionMitigation@@AEAA_KPEAUHWND__@@@Z.c)
 *     ?_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ @ 0x1802A5BD4 (-_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ.c)
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K@Z @ 0x1802A5C20 (-_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K@Z.c)
 */

__int64 __fastcall CKeyboardOcclusionMitigation::InputHostShowing(
        CKeyboardOcclusionMitigation *this,
        HWND__ *hwndTopLevelFocused,
        tagRECT *prc,
        IHM_DISPLAY_MODE eIhmMode)
{
  CKeyboardOcclusionMitigation *v7; // rcx
  unsigned __int64 DisplacedWindow; // rax
  bool v9; // r8
  unsigned __int64 v10; // rbx

  CKeyboardOcclusionMitigation::KeyboardState::UpdateKeyboardRect(
    (CKeyboardOcclusionMitigation::KeyboardState *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification>,
    prc,
    eIhmMode);
  v7 = (CKeyboardOcclusionMitigation *)((char *)this - 56);
  if ( this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponent,IInputHostLayoutChanges,IImmersiveShellHookNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponent,IInputHostLayoutChanges,IImmersiveShellHookNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent>,IInputHostLayoutChanges,IImmersiveShellHookNotification>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInputHostLayoutChanges,IImmersiveShellHookNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent>,IInputHostLayoutChanges,IImmersiveShellHookNotification> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInputHostLayoutChanges,IImmersiveShellHookNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification>::IImmersiveShellHookNotification::IUnknown::__vftable )
  {
    DisplacedWindow = CKeyboardOcclusionMitigation::_FindDisplacedWindow(v7, hwndTopLevelFocused);
    v10 = DisplacedWindow;
    if ( DisplacedWindow != -1LL
      && !EqualRect((const RECT *)(this->_rgPublish._celem + 112 * DisplacedWindow + 48), prc) )
    {
      CKeyboardOcclusionMitigation::_RestorePreviousWindowState(
        (CKeyboardOcclusionMitigation *)((char *)this - 56),
        v10);
    }
    CKeyboardOcclusionMitigation::_MitigateWindow(
      (CKeyboardOcclusionMitigation *)((char *)this - 56),
      hwndTopLevelFocused,
      v9);
  }
  else
  {
    CKeyboardOcclusionMitigation::_RestoreAllWindows(v7);
  }
  return 0LL;
}
