/*
 * XREFs of ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18001CE58
 * Callers:
 *     ?OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z @ 0x18001CE30 (-OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z.c)
 *     ?InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x180218560 (-InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1800B2FAC (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800B3B4C (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     IsShellDialogWindow @ 0x18017B4B4 (IsShellDialogWindow.c)
 *     ?IsWindowServiceSupportedWithDelegationToAppWindow@@YAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x1802185B4 (-IsWindowServiceSupportedWithDelegationToAppWindow@@YAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 *     ?NeedsToAvoidKeyboard@KeyboardState@CKeyboardOcclusionMitigation@@QEBA_NPEBUtagRECT@@@Z @ 0x180218604 (-NeedsToAvoidKeyboard@KeyboardState@CKeyboardOcclusionMitigation@@QEBA_NPEBUtagRECT@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V?$CTPolicyLocalMem@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardCompareHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardMergeHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@@@QEAAJ_K0@Z @ 0x180218B98 (-_EnsureCapacity@-$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V-$CT.c)
 *     ?_FindDisplacedWindow@CKeyboardOcclusionMitigation@@AEAA_KPEAUHWND__@@@Z @ 0x180218C6C (-_FindDisplacedWindow@CKeyboardOcclusionMitigation@@AEAA_KPEAUHWND__@@@Z.c)
 *     ?_NotifyTabletModePositionerOfChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@UtagRECT@@@Z @ 0x180218C98 (-_NotifyTabletModePositionerOfChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@UtagRECT@@@Z.c)
 *     ?_PruneDestroyedWindows@CKeyboardOcclusionMitigation@@AEAAXXZ @ 0x180218D8C (-_PruneDestroyedWindows@CKeyboardOcclusionMitigation@@AEAAXXZ.c)
 */

char __fastcall CKeyboardOcclusionMitigation::_MitigateWindow(CKeyboardOcclusionMitigation *this, HWND a2)
{
  const struct _GUID *v4; // rdx
  char v5; // bl
  char v6; // al
  char v7; // al
  LONG v8; // esi
  bool v10; // zf
  UINT uFlags; // r15d
  int v12; // ecx
  int v13; // edx
  int v14; // r8d
  LONG v15; // r9d
  int v16; // r10d
  __int64 v17; // r8
  __int64 v18; // rdx
  _OWORD *v19; // rdx
  struct tagRECT v20; // [rsp+40h] [rbp-49h] BYREF
  _BYTE Parameter[24]; // [rsp+50h] [rbp-39h] BYREF
  _BYTE Rect[48]; // [rsp+68h] [rbp-21h] BYREF
  struct tagRECT pvAttribute; // [rsp+98h] [rbp+Fh] BYREF
  tagRECT rc2; // [rsp+A8h] [rbp+1Fh] BYREF

  memset_0(Rect, 0, sizeof(Rect));
  v5 = 0;
  if ( !*((_QWORD *)this + 15)
    || CKeyboardOcclusionMitigation::_FindDisplacedWindow(this, a2) != -1LL
    || (v10 = !GetWindowRect(a2, (LPRECT)&Rect[8]), v6 = 1, v10) )
  {
    v6 = 0;
  }
  *(_QWORD *)&pvAttribute.left = 0LL;
  *(_QWORD *)&pvAttribute.right = 0LL;
  if ( !v6
    || DwmGetWindowAttribute(a2, 9u, &pvAttribute, 0x10u) < 0
    || !GetWindowRect(a2, &rc2)
    || !EqualRect((const RECT *)&Rect[8], &rc2)
    || !CKeyboardOcclusionMitigation::KeyboardState::NeedsToAvoidKeyboard(
          (CKeyboardOcclusionMitigation *)((char *)this + 120),
          &pvAttribute)
    || (*(_DWORD *)&Rect[40] = GetWindowLongW(a2, -16), (*(_DWORD *)&Rect[40] & 0x70C00000) != 0x10C00000)
    || (v10 = (unsigned __int8)IsShellDialogWindow(a2) == 0, v7 = 1, !v10) )
  {
    v7 = 0;
  }
  v8 = pvAttribute.bottom - pvAttribute.top;
  if ( v7
    && ((double)(*((_DWORD *)this + 33) - pvAttribute.top) / (double)v8 <= 0.4
     || (int)IsWindowServiceSupportedWithDelegationToAppWindow(a2, v4) < 0) )
  {
    CKeyboardOcclusionMitigation::_PruneDestroyedWindows(this);
    uFlags = 16404;
    v12 = *((_DWORD *)this + 33);
    v13 = *((_DWORD *)this + 37);
    v14 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&Rect[8], 12));
    *(_OWORD *)&Rect[24] = *(_OWORD *)&Rect[8];
    *(_QWORD *)Rect = a2;
    v15 = pvAttribute.bottom - v14;
    v16 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&Rect[8], 4));
    v17 = (unsigned int)(v14 - v16);
    if ( v8 > v12 - v13 )
    {
      *(_DWORD *)&Rect[28] = v13 - pvAttribute.top + v16;
      if ( (*(_DWORD *)&Rect[40] & 0x40000) != 0 )
      {
        *(_DWORD *)&Rect[36] = v12 - v15;
LABEL_25:
        v18 = *((_QWORD *)this + 12);
        if ( v18 != *((_QWORD *)this + 14)
          || (int)CTSimpleArray<CKeyboardOcclusionMitigation::DisplacedWindow,4294967294,CTPolicyLocalMem<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardCompareHelper<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardMergeHelper<CKeyboardOcclusionMitigation::DisplacedWindow>>::_EnsureCapacity(
                    (char *)this + 88,
                    v18 + 1,
                    v17) >= 0 )
        {
          ++*((_QWORD *)this + 12);
          v19 = (_OWORD *)(48LL * *((_QWORD *)this + 12) + *((_QWORD *)this + 11) - 48LL);
          if ( v19 )
          {
            *v19 = *(_OWORD *)Rect;
            v19[1] = *(_OWORD *)&Rect[16];
            v19[2] = *(_OWORD *)&Rect[32];
          }
          if ( (unsigned int)IsShellFrameWindow(a2, v19, v17) )
          {
            CRPCTimeout::CRPCTimeout(Parameter, 0x1F4u);
            *(_QWORD *)&v20.left = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20.left);
            if ( (int)CoreQueryWindowService(
                        a2,
                        &SID_ApplicationFrameInputPaneEventHandler,
                        &GUID_fb45dabf_22c2_43b2_b887_af34b3a857f1,
                        &v20) >= 0 )
              (*(void (__fastcall **)(_QWORD, _BYTE *, _BYTE *))(**(_QWORD **)&v20.left + 24LL))(
                *(_QWORD *)&v20.left,
                &Rect[8],
                &Rect[24]);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20.left);
            CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
          }
          v20 = *(struct tagRECT *)&Rect[24];
          CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfChange(this, a2, &v20);
          SetWindowPos(
            a2,
            0LL,
            *(int *)&Rect[24],
            *(int *)&Rect[28],
            *(_DWORD *)&Rect[32] - *(_DWORD *)&Rect[24],
            *(_DWORD *)&Rect[36] - *(_DWORD *)&Rect[28],
            uFlags);
          return 1;
        }
        return v5;
      }
      *(_DWORD *)&Rect[36] = v17 + v13 - pvAttribute.top + v16;
    }
    else
    {
      *(_DWORD *)&Rect[36] = v12 - v15;
      *(_DWORD *)&Rect[28] = v12 - v15 - v17;
    }
    uFlags = 16405;
    goto LABEL_25;
  }
  return v5;
}
