/*
 * XREFs of ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K@Z @ 0x180218E2C
 * Callers:
 *     ?_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ @ 0x180218DE8 (-_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1800B2FAC (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800B3B4C (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?RemoveAt@?$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V?$CTPolicyLocalMem@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardCompareHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardMergeHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@@@QEAAJ_K@Z @ 0x1802187D4 (-RemoveAt@-$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V-$CTPolicyL.c)
 *     ?_NotifyTabletModePositionerOfChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@UtagRECT@@@Z @ 0x180218C98 (-_NotifyTabletModePositionerOfChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@UtagRECT@@@Z.c)
 */

char __fastcall CKeyboardOcclusionMitigation::_RestorePreviousWindowState(
        CKeyboardOcclusionMitigation *this,
        unsigned __int64 a2)
{
  __int64 v4; // rbx
  char v5; // di
  __int64 v6; // rdx
  __int64 v7; // r8
  UINT uFlags; // esi
  HWND v9; // rdx
  struct tagRECT v11; // [rsp+40h] [rbp-40h] BYREF
  _QWORD Parameter[3]; // [rsp+50h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+68h] [rbp-18h] BYREF

  v4 = *((_QWORD *)this + 11) + 48 * a2;
  v5 = 0;
  if ( GetWindowLongW(*(HWND *)v4, -16) == *(_DWORD *)(v4 + 40) && GetWindowRect(*(HWND *)v4, &Rect) )
  {
    if ( Rect.bottom < *(_DWORD *)(v4 + 20) )
      Rect.bottom = *(_DWORD *)(v4 + 36);
    if ( EqualRect((const RECT *)(v4 + 24), &Rect) )
    {
      uFlags = ((*(_DWORD *)(v4 + 40) & 0x40000) == 0) | 0x4014;
      if ( (unsigned int)IsShellFrameWindow(*(_QWORD *)v4, v6, v7) )
      {
        CRPCTimeout::CRPCTimeout(Parameter, 0x1F4u);
        *(_QWORD *)&v11.left = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11.left);
        if ( (int)CoreQueryWindowService(
                    *(_QWORD *)v4,
                    &SID_ApplicationFrameInputPaneEventHandler,
                    &GUID_fb45dabf_22c2_43b2_b887_af34b3a857f1,
                    &v11) >= 0 )
          (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)&v11.left + 24LL))(
            *(_QWORD *)&v11.left,
            v4 + 24,
            v4 + 8);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11.left);
        CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
      }
      v9 = *(HWND *)v4;
      v11 = *(struct tagRECT *)(v4 + 8);
      CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfChange(this, v9, &v11);
      SetWindowPos(
        *(HWND *)v4,
        0LL,
        *(_DWORD *)(v4 + 8),
        *(_DWORD *)(v4 + 12),
        *(_DWORD *)(v4 + 16) - *(_DWORD *)(v4 + 8),
        *(_DWORD *)(v4 + 20) - *(_DWORD *)(v4 + 12),
        uFlags);
      v5 = 1;
    }
  }
  CTSimpleArray<CKeyboardOcclusionMitigation::DisplacedWindow,4294967294,CTPolicyLocalMem<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardCompareHelper<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardMergeHelper<CKeyboardOcclusionMitigation::DisplacedWindow>>::RemoveAt(
    (_QWORD *)this + 11,
    a2);
  return v5;
}
