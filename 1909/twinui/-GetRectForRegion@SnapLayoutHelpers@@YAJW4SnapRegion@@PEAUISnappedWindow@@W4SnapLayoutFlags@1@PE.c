/*
 * XREFs of ?GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@5PEAUSMART_FILL_OUTPUT@1@@Z @ 0x1803BECAC
 * Callers:
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUtagRECT@@2@Z @ 0x1803B7D50 (-OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUt.c)
 *     ?GetSnapRectForDesktopMode@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@PEAUCRect@Geometry@@@Z @ 0x1803BB990 (-GetSnapRectForDesktopMode@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@PEAU.c)
 *     ?HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x1803BC6B0 (-HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800620A8 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??0SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAA@XZ @ 0x1803B6BC4 (--0SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAA@XZ.c)
 *     ?ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PEAUIImmersiveMonitor@@PEAUSNAP_TARGET_DATA@1@@Z @ 0x1803BDEB0 (-ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PE.c)
 *     ?DetermineDefaultSnapRegionRect@SnapLayoutHelpers@@YA?AUCRect@Geometry@@W4SnapRegion@@AEBU23@@Z @ 0x1803BE49C (-DetermineDefaultSnapRegionRect@SnapLayoutHelpers@@YA-AUCRect@Geometry@@W4SnapRegion@@AEBU23@@Z.c)
 *     ?DetermineFillWindow@SnapLayoutHelpers@@YAJW4SnapRegion@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@P6A_NW4Edge@1@@ZP6A_N00PEAW441@@ZAEBUCRect@Geometry@@PEAPEAUISnappedWindow@@PEAW4FillRule@1@4@Z @ 0x1803BE6B8 (-DetermineFillWindow@SnapLayoutHelpers@@YAJW4SnapRegion@@AEBV-$CCoSimpleArray@V-$ComPtr@UISnappe.c)
 *     ?HasNonComplementaryEdge@SnapLayoutHelpers@@YA_NW4SnapRegion@@0PEAW4Edge@1@@Z @ 0x1803BF1EC (-HasNonComplementaryEdge@SnapLayoutHelpers@@YA_NW4SnapRegion@@0PEAW4Edge@1@@Z.c)
 *     ?RepositionToHorizontalTarget@SnapLayoutHelpers@@YAJAEBUCRect@Geometry@@W4SnapRegion@@W4Edge@1@PEAUISnappedWindow@@PEAU23@@Z @ 0x1803BF840 (-RepositionToHorizontalTarget@SnapLayoutHelpers@@YAJAEBUCRect@Geometry@@W4SnapRegion@@W4Edge@1@P.c)
 *     ?RepositionToVerticalTarget@SnapLayoutHelpers@@YAJAEBUCRect@Geometry@@W4SnapRegion@@W4Edge@1@PEAUISnappedWindow@@PEAU23@@Z @ 0x1803BF954 (-RepositionToVerticalTarget@SnapLayoutHelpers@@YAJAEBUCRect@Geometry@@W4SnapRegion@@W4Edge@1@PEA.c)
 */

__int64 __fastcall SnapLayoutHelpers::GetRectForRegion(
        unsigned int a1,
        __int64 *a2,
        char a3,
        __int64 *a4,
        __int64 a5,
        LPRECT lprc,
        LPRECT a7,
        RECT *a8)
{
  __int64 v12; // rax
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v16; // rax
  __int64 v17; // rdx
  RECT *v18; // rax
  int v19; // eax
  int v20; // r13d
  int v21; // eax
  int v22; // r15d
  __int64 v23; // rdi
  __int64 v24; // rbx
  unsigned int v25; // eax
  unsigned int v26; // eax
  RECT v27; // xmm6
  LONG v28; // r15d
  int v29; // eax
  __int64 v30; // rdx
  LONG v31; // r12d
  LONG v32; // eax
  __int64 v33; // [rsp+48h] [rbp-B9h] BYREF
  __int64 v34; // [rsp+50h] [rbp-B1h] BYREF
  unsigned __int32 v35; // [rsp+58h] [rbp-A9h] BYREF
  int v36; // [rsp+5Ch] [rbp-A5h]
  __int64 v37[2]; // [rsp+60h] [rbp-A1h] BYREF
  _QWORD v38[3]; // [rsp+70h] [rbp-91h] BYREF
  LPRECT lprcDst; // [rsp+88h] [rbp-79h]
  LPRECT v40; // [rsp+90h] [rbp-71h]
  RECT rcSrc; // [rsp+98h] [rbp-69h] BYREF
  _QWORD v42[2]; // [rsp+A8h] [rbp-59h] BYREF
  RECT v43; // [rsp+B8h] [rbp-49h] BYREF
  _BYTE v44[4]; // [rsp+C8h] [rbp-39h] BYREF
  char v45; // [rsp+CCh] [rbp-35h] BYREF
  char v46; // [rsp+DCh] [rbp-25h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+3Fh]

  v38[1] = a5;
  lprcDst = lprc;
  v40 = a7;
  SetRectEmpty(lprc);
  SetRectEmpty(a7);
  v12 = *a4;
  v42[0] = 0LL;
  v42[1] = 0LL;
  v13 = (*(__int64 (__fastcall **)(__int64 *, _QWORD *))(v12 + 88))(a4, v42);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x399,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      (const char *)(unsigned int)v13);
    return v14;
  }
  v16 = *a2;
  rcSrc = 0LL;
  *(_QWORD *)&v43.left = 0LL;
  *(_QWORD *)&v43.right = 0LL;
  if ( !(*(unsigned __int8 (__fastcall **)(__int64 *))(v16 + 24))(a2) )
    goto LABEL_36;
  rcSrc = *(RECT *)SnapLayoutHelpers::DetermineDefaultSnapRegionRect((__int64)v37, a1, (__int64)v42);
  SnapLayoutHelpers::SNAP_TARGET_DATA::SNAP_TARGET_DATA((SnapLayoutHelpers::SNAP_TARGET_DATA *)v44);
  if ( (int)SnapLayoutHelpers::ComputeSnapTargetDataForRegion(a1, v17, a4, (__int64)v44) >= 0 )
  {
    v18 = (RECT *)&v46;
    if ( (a3 & 2) != 0 )
      v18 = (RECT *)&v45;
    v43 = *v18;
  }
  if ( (a3 & 1) != 0 )
    goto LABEL_36;
  v34 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  v19 = SnapLayoutHelpers::DetermineFillWindow(
          a1,
          a5,
          (unsigned __int8 (__fastcall *)(_QWORD))&SnapLayoutHelpers::IsVerticalEdge,
          (unsigned __int8 (__fastcall *)(_QWORD, _QWORD, unsigned int *))SnapLayoutHelpers::HasComplementaryVerticalEdge);
  v20 = v33;
  v37[0] = 0LL;
  if ( v19 < 0 )
    v20 = 4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v37);
  v21 = SnapLayoutHelpers::DetermineFillWindow(
          a1,
          v38[1],
          (unsigned __int8 (__fastcall *)(_QWORD))&SnapLayoutHelpers::IsHorizontalEdge,
          (unsigned __int8 (__fastcall *)(_QWORD, _QWORD, unsigned int *))&SnapLayoutHelpers::HasComplementaryHorizontalEdge);
  v22 = v36;
  if ( v21 < 0 )
    v22 = 4;
  v23 = v34;
  v36 = v22;
  if ( v22 == 1 && v20 == 1 )
  {
    v24 = v37[0];
    if ( (((*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v37[0] + 72LL))(v37[0]) - 1) & 0xFFFFFFF9) == 0
      && (((*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v23 + 72LL))(v23) - 1) & 0xFFFFFFF9) == 0
      || (((*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v24 + 72LL))(v24) - 1) & 0xFFFFFFF9) == 0 )
    {
      v25 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 72LL))(v24);
      SnapLayoutHelpers::HasNonComplementaryEdge(a1, v25, &v35);
      Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(&v34, v37);
      v23 = v34;
      *(RECT *)&v38[1] = rcSrc;
LABEL_25:
      v28 = v33;
      v29 = SnapLayoutHelpers::RepositionToVerticalTarget(&v38[1], a1, (unsigned int)v33, v24, &rcSrc);
      v14 = v29;
      if ( v29 < 0 )
      {
        v30 = 1001LL;
LABEL_32:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v30,
          (__int64)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
          (const char *)(unsigned int)v29);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v37);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
        return v14;
      }
      v27 = *(RECT *)&v38[1];
      goto LABEL_29;
    }
    if ( (((*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v23 + 72LL))(v23) - 1) & 0xFFFFFFF9) != 0 )
    {
      *(RECT *)&v38[1] = rcSrc;
      goto LABEL_25;
    }
    v26 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 72LL))(v23);
    SnapLayoutHelpers::HasNonComplementaryEdge(a1, v26, &v33);
    Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(v37, &v34);
  }
  v27 = rcSrc;
  *(RECT *)&v38[1] = rcSrc;
  if ( v22 != 4 )
  {
    v24 = v37[0];
    goto LABEL_25;
  }
  v28 = v33;
LABEL_29:
  v31 = v35;
  if ( v20 != 4 )
  {
    v29 = SnapLayoutHelpers::RepositionToHorizontalTarget(&rcSrc, a1, v35, v23, &rcSrc);
    v14 = v29;
    if ( v29 < 0 )
    {
      v30 = 1006LL;
      goto LABEL_32;
    }
  }
  if ( a8 )
  {
    v32 = v36;
    a8[2] = rcSrc;
    a8->left = v20;
    a8->top = v32;
    a8->right = v31;
    a8->bottom = v28;
    a8[1] = v27;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v37);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
LABEL_36:
  CopyRect(lprcDst, &rcSrc);
  CopyRect(v40, &v43);
  return 0LL;
}
