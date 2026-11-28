/*
 * XREFs of ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K@Z @ 0x1802A4A70
 * Callers:
 *     ?InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1802A30E0 (-InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE.c)
 *     ?_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ @ 0x1802A4A24 (-_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x18012AA6C (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18012B9DC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?RemoveAt@?$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V?$CTPolicyLocalMem@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardCompareHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardMergeHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@@@QEAAJ_K@Z @ 0x1802A36BC (-RemoveAt@-$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V-$CTPolicyL.c)
 *     _IsUnmaximizeAppEnabled @ 0x1802A4674 (_IsUnmaximizeAppEnabled.c)
 *     ?_MaximizeOrRestoreWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z @ 0x1802A46B8 (-_MaximizeOrRestoreWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z.c)
 *     ?_NotifyTabletModePositionerOfPosChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@AEBUtagRECT@@@Z @ 0x1802A47C8 (-_NotifyTabletModePositionerOfPosChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@AEBUtagRE.c)
 *     ?_NotifyTabletModePositionerOfShowWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z @ 0x1802A48C8 (-_NotifyTabletModePositionerOfShowWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z.c)
 */

char __fastcall CKeyboardOcclusionMitigation::_RestorePreviousWindowState(
        CKeyboardOcclusionMitigation *this,
        unsigned __int64 a2)
{
  _QWORD *v4; // rdi
  char v5; // bl
  UINT uFlags; // esi
  __int64 v8; // [rsp+40h] [rbp-68h] BYREF
  _QWORD Parameter[3]; // [rsp+48h] [rbp-60h] BYREF
  tagRECT Rect; // [rsp+60h] [rbp-48h] BYREF

  v4 = (_QWORD *)(*((_QWORD *)this + 11) + 112 * a2);
  v5 = 0;
  if ( GetWindowLongW((HWND)*v4, -16) == *((_DWORD *)v4 + 11) && GetWindowRect((HWND)*v4, &Rect) )
  {
    if ( Rect.bottom < *((_DWORD *)v4 + 5) )
      Rect.bottom = *((_DWORD *)v4 + 9);
    if ( EqualRect((const RECT *)(v4 + 3), &Rect) )
    {
      uFlags = ((v4[5] & 0x40000) == 0) | 0x4014;
      if ( (unsigned int)IsShellFrameWindow(*v4) )
      {
        CRPCTimeout::CRPCTimeout(Parameter, 0x1F4u);
        v8 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
        if ( (int)CoreQueryWindowService(
                    *v4,
                    &SID_ApplicationFrameInputPaneEventHandler,
                    &GUID_fb45dabf_22c2_43b2_b887_af34b3a857f1,
                    &v8) >= 0 )
          (*(void (__fastcall **)(__int64, _QWORD *, _QWORD *))(*(_QWORD *)v8 + 24LL))(v8, v4 + 3, v4 + 1);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
        CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
      }
      if ( IsUnmaximizeAppEnabled() && (v4[5] & 0x1000000) != 0 )
      {
        CKeyboardOcclusionMitigation::_MaximizeOrRestoreWindow(this, (HWND)*v4, 3u);
        CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfShowWindow(this, (HWND)*v4, *((_DWORD *)v4 + 18));
        SetWindowPlacement((HWND)*v4, (const WINDOWPLACEMENT *)(v4 + 8));
      }
      else
      {
        CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfPosChange(
          this,
          (HWND)*v4,
          (const struct tagRECT *)(v4 + 1));
        SetWindowPos(
          (HWND)*v4,
          0LL,
          *((_DWORD *)v4 + 2),
          *((_DWORD *)v4 + 3),
          *((_DWORD *)v4 + 4) - *((_DWORD *)v4 + 2),
          *((_DWORD *)v4 + 5) - *((_DWORD *)v4 + 3),
          uFlags);
      }
      v5 = 1;
    }
  }
  CTSimpleArray<CKeyboardOcclusionMitigation::DisplacedWindow,4294967294,CTPolicyLocalMem<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardCompareHelper<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardMergeHelper<CKeyboardOcclusionMitigation::DisplacedWindow>>::RemoveAt(
    (_QWORD *)this + 11,
    a2);
  return v5;
}
