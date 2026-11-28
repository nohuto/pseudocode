/*
 * XREFs of ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K@Z @ 0x1802A5C20
 * Callers:
 *     ?InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1802A42A0 (-InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE.c)
 *     ?_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ @ 0x1802A5BD4 (-_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180129CAC (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18012ABDC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?RemoveAt@?$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V?$CTPolicyLocalMem@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardCompareHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardMergeHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@@@QEAAJ_K@Z @ 0x1802A486C (-RemoveAt@-$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V-$CTPolicyL.c)
 *     _IsUnmaximizeAppEnabled @ 0x1802A5824 (_IsUnmaximizeAppEnabled.c)
 *     ?_MaximizeOrRestoreWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z @ 0x1802A5868 (-_MaximizeOrRestoreWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z.c)
 *     ?_NotifyTabletModePositionerOfPosChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@AEBUtagRECT@@@Z @ 0x1802A5978 (-_NotifyTabletModePositionerOfPosChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@AEBUtagRE.c)
 *     ?_NotifyTabletModePositionerOfShowWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z @ 0x1802A5A78 (-_NotifyTabletModePositionerOfShowWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z.c)
 */

char __fastcall CKeyboardOcclusionMitigation::_RestorePreviousWindowState(
        CKeyboardOcclusionMitigation *this,
        unsigned __int64 i)
{
  CKeyboardOcclusionMitigation::DisplacedWindow *v4; // rdi
  char v5; // bl
  __int64 v6; // rdx
  __int64 v7; // r8
  UINT uFlags; // esi
  Microsoft::WRL::ComPtr<IApplicationFrameInputPaneEventHandler> spAppFrameEventHandler; // [rsp+40h] [rbp-68h] BYREF
  CRPCTimeout rpcTimeout; // [rsp+48h] [rbp-60h] BYREF
  tagRECT rcWindow; // [rsp+60h] [rbp-48h] BYREF

  v4 = &this->_displacedWindows._parray[i];
  v5 = 0;
  if ( GetWindowLongW(v4->hwnd, -16) == v4->dwNewStyle && GetWindowRect(v4->hwnd, &rcWindow) )
  {
    if ( rcWindow.bottom < v4->rcPrev.bottom )
      rcWindow.bottom = v4->rcNew.bottom;
    if ( EqualRect(&v4->rcNew, &rcWindow) )
    {
      uFlags = ((v4->dwPrevStyle & 0x40000) == 0) | 0x4014;
      if ( (unsigned int)IsShellFrameWindow(v4->hwnd, v6, v7) )
      {
        CRPCTimeout::CRPCTimeout(&rpcTimeout, 0x1F4u);
        spAppFrameEventHandler.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppFrameEventHandler);
        if ( (int)CoreQueryWindowService(
                    v4->hwnd,
                    &SID_ApplicationFrameInputPaneEventHandler,
                    &GUID_fb45dabf_22c2_43b2_b887_af34b3a857f1,
                    &spAppFrameEventHandler) >= 0 )
          spAppFrameEventHandler.ptr_->NotifyWindowBeingMoved(spAppFrameEventHandler.ptr_, &v4->rcNew, &v4->rcPrev);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppFrameEventHandler);
        CBaseRPCTimeout::Disarm(&rpcTimeout);
      }
      if ( IsUnmaximizeAppEnabled() && (v4->dwPrevStyle & 0x1000000) != 0 )
      {
        CKeyboardOcclusionMitigation::_MaximizeOrRestoreWindow(this, v4->hwnd, 3u);
        CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfShowWindow(
          this,
          v4->hwnd,
          v4->prevWindowPlacement.showCmd);
        SetWindowPlacement(v4->hwnd, &v4->prevWindowPlacement);
      }
      else
      {
        CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfPosChange(this, v4->hwnd, &v4->rcPrev);
        SetWindowPos(
          v4->hwnd,
          0LL,
          v4->rcPrev.left,
          v4->rcPrev.top,
          v4->rcPrev.right - v4->rcPrev.left,
          v4->rcPrev.bottom - v4->rcPrev.top,
          uFlags);
      }
      v5 = 1;
    }
  }
  CTSimpleArray<CKeyboardOcclusionMitigation::DisplacedWindow,4294967294,CTPolicyLocalMem<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardCompareHelper<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardMergeHelper<CKeyboardOcclusionMitigation::DisplacedWindow>>::RemoveAt(
    &this->_displacedWindows,
    i);
  return v5;
}
