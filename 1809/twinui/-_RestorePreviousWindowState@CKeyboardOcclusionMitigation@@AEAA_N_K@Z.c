/*
 * XREFs of ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K@Z @ 0x180287D0C
 * Callers:
 *     ?_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ @ 0x180287CC0 (-_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ.c)
 * Callees:
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x18009901C (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800996E8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V?$CTPolicyLocalMem@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardCompareHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardMergeHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@@@QEAAJ_K@Z @ 0x180287918 (-RemoveAt@-$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V-$CTPolicyL.c)
 *     ?_NotifyTabletModePositionerOfChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@UtagRECT@@@Z @ 0x180287B58 (-_NotifyTabletModePositionerOfChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@UtagRECT@@@Z.c)
 */

char __fastcall CKeyboardOcclusionMitigation::_RestorePreviousWindowState(
        CKeyboardOcclusionMitigation *this,
        unsigned __int64 a2)
{
  __int64 v4; // rbx
  char v5; // di
  UINT uFlags; // esi
  __int64 v7; // rcx
  __int64 v8; // rcx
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
      if ( (unsigned int)IsShellFrameWindow(*(_QWORD *)v4) )
      {
        CRPCTimeout::CRPCTimeout(Parameter, 0x1F4u);
        v7 = *(_QWORD *)v4;
        *(_QWORD *)&v11.left = 0LL;
        if ( (int)CoreQueryWindowService(
                    v7,
                    &SID_ApplicationFrameInputPaneEventHandler,
                    &GUID_fb45dabf_22c2_43b2_b887_af34b3a857f1,
                    &v11) >= 0 )
          (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)&v11.left + 24LL))(
            *(_QWORD *)&v11.left,
            v4 + 24,
            v4 + 8);
        v8 = *(_QWORD *)&v11.left;
        if ( *(_QWORD *)&v11.left )
        {
          *(_QWORD *)&v11.left = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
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
