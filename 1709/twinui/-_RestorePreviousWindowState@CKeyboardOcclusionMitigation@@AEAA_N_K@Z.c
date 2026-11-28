/*
 * XREFs of ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K@Z @ 0x1802B49BC
 * Callers:
 *     ?_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ @ 0x1802B4978 (-_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180177F04 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1801788F8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?RemoveAt@?$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V?$CTPolicyLocalMem@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardCompareHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardMergeHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@@@QEAAJ_K@Z @ 0x1802B4520 (-RemoveAt@-$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V-$CTPolicyL.c)
 *     ?_NotifyTabletModePositionerOfChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@UtagRECT@@@Z @ 0x1802B4828 (-_NotifyTabletModePositionerOfChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@UtagRECT@@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
char __fastcall CKeyboardOcclusionMitigation::_RestorePreviousWindowState(
        CKeyboardOcclusionMitigation *this,
        unsigned __int64 i)
{
  CKeyboardOcclusionMitigation::DisplacedWindow *v4; // rbx
  char v5; // di
  __int64 v6; // rdx
  __int64 v7; // r8
  UINT uFlags; // esi
  HWND__ *hwnd; // rdx
  tagRECT spAppFrameEventHandler; // [rsp+40h] [rbp-40h] OVERLAPPED BYREF
  CRPCTimeout rpcTimeout; // [rsp+50h] [rbp-30h] BYREF
  tagRECT rcWindow; // [rsp+68h] [rbp-18h] BYREF

  v4 = &this->_displacedWindows._parray[i];
  v5 = 0;
  if ( GetWindowLongW(v4->hwnd, -16) == v4->dwPrevStyle && GetWindowRect(v4->hwnd, &rcWindow) )
  {
    if ( rcWindow.bottom < v4->rcPrev.bottom )
      rcWindow.bottom = v4->rcNew.bottom;
    if ( EqualRect(&v4->rcNew, &rcWindow) )
    {
      uFlags = ((v4->dwPrevStyle & 0x40000) == 0) | 0x4014;
      if ( (unsigned int)IsShellFrameWindow(v4->hwnd, v6, v7) )
      {
        CRPCTimeout::CRPCTimeout(&rpcTimeout, 0x1F4u);
        *(_QWORD *)&spAppFrameEventHandler.left = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppFrameEventHandler);
        if ( (int)QueryWindowService(
                    v4->hwnd,
                    &SID_ApplicationFrameInputPaneEventHandler,
                    &GUID_fb45dabf_22c2_43b2_b887_af34b3a857f1,
                    &spAppFrameEventHandler) >= 0 )
          (*(void (__fastcall **)(_QWORD, tagRECT *, tagRECT *))(**(_QWORD **)&spAppFrameEventHandler.left + 24LL))(
            *(_QWORD *)&spAppFrameEventHandler.left,
            &v4->rcNew,
            &v4->rcPrev);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppFrameEventHandler);
        CBaseRPCTimeout::Disarm(&rpcTimeout);
      }
      hwnd = v4->hwnd;
      spAppFrameEventHandler = v4->rcPrev;
      CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfChange(this, hwnd, &spAppFrameEventHandler);
      SetWindowPos(
        v4->hwnd,
        0LL,
        v4->rcPrev.left,
        v4->rcPrev.top,
        v4->rcPrev.right - v4->rcPrev.left,
        v4->rcPrev.bottom - v4->rcPrev.top,
        uFlags);
      v5 = 1;
    }
  }
  CTSimpleArray<CKeyboardOcclusionMitigation::DisplacedWindow,4294967294,CTPolicyLocalMem<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardCompareHelper<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardMergeHelper<CKeyboardOcclusionMitigation::DisplacedWindow>>::RemoveAt(
    &this->_displacedWindows,
    i);
  return v5;
}
