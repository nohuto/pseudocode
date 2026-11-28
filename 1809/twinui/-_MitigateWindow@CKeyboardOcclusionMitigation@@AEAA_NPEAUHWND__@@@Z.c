/*
 * XREFs of ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18006D67C
 * Callers:
 *     ?OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z @ 0x18006D650 (-OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z.c)
 *     ?InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x18009B040 (-InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE.c)
 * Callees:
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x18009901C (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800996E8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?NeedsToAvoidKeyboard@KeyboardState@CKeyboardOcclusionMitigation@@QEBA_NPEBUtagRECT@@@Z @ 0x18009B2CC (-NeedsToAvoidKeyboard@KeyboardState@CKeyboardOcclusionMitigation@@QEBA_NPEBUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     IsShellDialogWindow @ 0x1801D8878 (IsShellDialogWindow.c)
 *     ?IsWindowServiceSupportedWithDelegationToAppWindow@@YAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x180287854 (-IsWindowServiceSupportedWithDelegationToAppWindow@@YAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V?$CTPolicyLocalMem@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardCompareHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardMergeHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@@@QEAAJ_K0@Z @ 0x180287A7C (-_EnsureCapacity@-$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V-$CT.c)
 *     ?_NotifyTabletModePositionerOfChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@UtagRECT@@@Z @ 0x180287B58 (-_NotifyTabletModePositionerOfChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@UtagRECT@@@Z.c)
 *     ?_PruneDestroyedWindows@CKeyboardOcclusionMitigation@@AEAAXXZ @ 0x180287C58 (-_PruneDestroyedWindows@CKeyboardOcclusionMitigation@@AEAAXXZ.c)
 */

char __fastcall CKeyboardOcclusionMitigation::_MitigateWindow(CKeyboardOcclusionMitigation *this, HWND a2)
{
  const struct _GUID *v4; // rdx
  char v5; // bl
  char v6; // al
  char v7; // al
  LONG v8; // esi
  __int64 v10; // rax
  bool v11; // zf
  HWND *v12; // rcx
  char v13; // al
  UINT uFlags; // r15d
  int v15; // ecx
  int v16; // edx
  int v17; // r8d
  LONG v18; // r9d
  int v19; // r10d
  __int64 v20; // r8
  __int64 v21; // rdx
  _OWORD *v22; // rdx
  __int64 v23; // rcx
  struct tagRECT v24; // [rsp+40h] [rbp-49h] BYREF
  _BYTE Parameter[24]; // [rsp+50h] [rbp-39h] BYREF
  _BYTE Rect[48]; // [rsp+68h] [rbp-21h] BYREF
  struct tagRECT pvAttribute; // [rsp+98h] [rbp+Fh] BYREF
  tagRECT rc2; // [rsp+A8h] [rbp+1Fh] BYREF

  memset_0(Rect, 0, sizeof(Rect));
  v5 = 0;
  if ( !*((_QWORD *)this + 15) )
    goto LABEL_2;
  v10 = *((_QWORD *)this + 12);
  if ( v10 )
  {
    v12 = (HWND *)(*((_QWORD *)this + 11) + 48 * v10);
    while ( 1 )
    {
      --v10;
      v12 -= 6;
      if ( *v12 == a2 )
        break;
      if ( !v10 )
        goto LABEL_8;
    }
  }
  else
  {
LABEL_8:
    --v10;
  }
  if ( v10 != -1 || (v11 = !GetWindowRect(a2, (LPRECT)&Rect[8]), v6 = 1, v11) )
LABEL_2:
    v6 = 0;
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
    || (v13 = IsShellDialogWindow(a2), v11 = v13 == 0, v7 = 1, !v11) )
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
    v15 = *((_DWORD *)this + 33);
    v16 = *((_DWORD *)this + 37);
    v17 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&Rect[8], 12));
    *(_OWORD *)&Rect[24] = *(_OWORD *)&Rect[8];
    *(_QWORD *)Rect = a2;
    v18 = pvAttribute.bottom - v17;
    v19 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&Rect[8], 4));
    v20 = (unsigned int)(v17 - v19);
    if ( v8 > v15 - v16 )
    {
      *(_DWORD *)&Rect[28] = v16 - pvAttribute.top + v19;
      if ( (*(_DWORD *)&Rect[40] & 0x40000) != 0 )
      {
        *(_DWORD *)&Rect[36] = v15 - v18;
LABEL_32:
        v21 = *((_QWORD *)this + 12);
        if ( v21 != *((_QWORD *)this + 14)
          || (int)CTSimpleArray<CKeyboardOcclusionMitigation::DisplacedWindow,4294967294,CTPolicyLocalMem<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardCompareHelper<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardMergeHelper<CKeyboardOcclusionMitigation::DisplacedWindow>>::_EnsureCapacity(
                    (char *)this + 88,
                    v21 + 1,
                    v20) >= 0 )
        {
          ++*((_QWORD *)this + 12);
          v22 = (_OWORD *)(48LL * *((_QWORD *)this + 12) + *((_QWORD *)this + 11) - 48LL);
          if ( v22 )
          {
            *v22 = *(_OWORD *)Rect;
            v22[1] = *(_OWORD *)&Rect[16];
            v22[2] = *(_OWORD *)&Rect[32];
          }
          if ( (unsigned int)IsShellFrameWindow(a2) )
          {
            CRPCTimeout::CRPCTimeout(Parameter, 0x1F4u);
            *(_QWORD *)&v24.left = 0LL;
            if ( (int)CoreQueryWindowService(
                        a2,
                        &SID_ApplicationFrameInputPaneEventHandler,
                        &GUID_fb45dabf_22c2_43b2_b887_af34b3a857f1,
                        &v24) >= 0 )
              (*(void (__fastcall **)(_QWORD, _BYTE *, _BYTE *))(**(_QWORD **)&v24.left + 24LL))(
                *(_QWORD *)&v24.left,
                &Rect[8],
                &Rect[24]);
            v23 = *(_QWORD *)&v24.left;
            if ( *(_QWORD *)&v24.left )
            {
              *(_QWORD *)&v24.left = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
            }
            CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
          }
          v24 = *(struct tagRECT *)&Rect[24];
          CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfChange(this, a2, &v24);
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
      *(_DWORD *)&Rect[36] = v20 + v16 - pvAttribute.top + v19;
    }
    else
    {
      *(_DWORD *)&Rect[36] = v15 - v18;
      *(_DWORD *)&Rect[28] = v15 - v18 - v20;
    }
    uFlags = 16405;
    goto LABEL_32;
  }
  return v5;
}
