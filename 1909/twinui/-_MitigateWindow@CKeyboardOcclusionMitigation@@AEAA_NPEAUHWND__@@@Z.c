/*
 * XREFs of ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x1800709CC
 * Callers:
 *     ?OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z @ 0x1800709A0 (-OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z.c)
 *     ?InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1802A30E0 (-InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x180032564 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QEAA@XZ @ 0x18003264C (--1-$MoveOnCopy@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ??$?0PEAX$$V@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@$$QEAPEAX@Z @ 0x180032674 (--$-0PEAX$$V@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseH.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x18003BDB8 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18003C960 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x18012AA6C (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18012B9DC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     IsShellDialogWindow @ 0x1801EFAB4 (IsShellDialogWindow.c)
 *     ??0?$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802A2DF0 (--0-$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 *     ??1Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAA@XZ @ 0x1802A2F5C (--1Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAA@XZ.c)
 *     ?IsWindowServiceSupportedWithDelegationToAppWindow@@YAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x1802A31A0 (-IsWindowServiceSupportedWithDelegationToAppWindow@@YAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 *     ?NeedsToAvoidKeyboard@KeyboardState@CKeyboardOcclusionMitigation@@QEBA_NPEBUtagRECT@@@Z @ 0x1802A3208 (-NeedsToAvoidKeyboard@KeyboardState@CKeyboardOcclusionMitigation@@QEBA_NPEBUtagRECT@@@Z.c)
 *     ?StartActivity@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXXZ @ 0x1802A3714 (-StartActivity@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXXZ.c)
 *     ?Stop@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXUtagRECT@@00PEBGW4IHM_DISPLAY_MODE@@_N333@Z @ 0x1802A3870 (-Stop@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXUtagRECT@@00PEBGW4IHM_DISPLAY_MODE@@_.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V?$CTPolicyLocalMem@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardCompareHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardMergeHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@@@QEAAJ_K0@Z @ 0x1802A4498 (-_EnsureCapacity@-$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V-$CT.c)
 *     ?_FindDisplacedWindow@CKeyboardOcclusionMitigation@@AEAA_KPEAUHWND__@@@Z @ 0x1802A4574 (-_FindDisplacedWindow@CKeyboardOcclusionMitigation@@AEAA_KPEAUHWND__@@@Z.c)
 *     ?_IsAppWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x1802A45A0 (-_IsAppWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 *     _IsUnmaximizeAppEnabled @ 0x1802A4674 (_IsUnmaximizeAppEnabled.c)
 *     ?_MaximizeOrRestoreWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z @ 0x1802A46B8 (-_MaximizeOrRestoreWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z.c)
 *     ?_NotifyTabletModePositionerOfPosChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@AEBUtagRECT@@@Z @ 0x1802A47C8 (-_NotifyTabletModePositionerOfPosChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@AEBUtagRE.c)
 *     ?_PruneDestroyedWindows@CKeyboardOcclusionMitigation@@AEAAXXZ @ 0x1802A49C0 (-_PruneDestroyedWindows@CKeyboardOcclusionMitigation@@AEAAXXZ.c)
 *     ?GetProcessAppIdWithAppResolverFallback@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x18043806C (-GetProcessAppIdWithAppResolverFallback@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 */

char __fastcall CKeyboardOcclusionMitigation::_MitigateWindow(CKeyboardOcclusionMitigation *this, CallerIdentity *a2)
{
  const struct _GUID *v5; // rdx
  char v6; // r14
  bool v7; // al
  int v8; // ebx
  char v9; // al
  int v10; // ebx
  bool v11; // r15
  LONG v12; // r13d
  double v13; // xmm6_8
  CKeyboardOcclusionMitigation *v14; // rcx
  const char *v15; // r9
  bool IsAppWindow; // al
  char v17; // r12
  UINT v18; // r15d
  int v19; // ecx
  __int128 v20; // xmm0
  int v21; // edx
  int v22; // r8d
  int v23; // r9d
  int v24; // r10d
  __int64 v25; // r8
  __int64 v26; // rdx
  _OWORD *v27; // rdx
  HANDLE v28; // rbx
  unsigned __int16 **v29; // r8
  unsigned __int16 **v30; // r8
  char *FileNameW; // rax
  const char *v32; // r9
  void **cotaskmem_string_nothrow; // rbx
  void *v34; // rbx
  int v35; // eax
  __int128 v36; // xmm0
  UINT uFlags; // [rsp+38h] [rbp-D0h]
  bool v38; // [rsp+58h] [rbp-B0h]
  bool v39; // [rsp+59h] [rbp-AFh]
  HWND__ v40[2]; // [rsp+60h] [rbp-A8h] BYREF
  DWORD dwProcessId; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD pszPath[3]; // [rsp+70h] [rbp-98h] BYREF
  HANDLE Process[2]; // [rsp+88h] [rbp-80h] BYREF
  LPVOID pv[2]; // [rsp+98h] [rbp-70h] BYREF
  _OWORD Parameter[2]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE Rect[48]; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v47; // [rsp+F8h] [rbp-10h]
  _OWORD wndpl[3]; // [rsp+108h] [rbp+0h] BYREF
  unsigned __int128 pvAttribute; // [rsp+138h] [rbp+30h] BYREF
  tagRECT rc2; // [rsp+148h] [rbp+40h] BYREF
  _QWORD v51[40]; // [rsp+158h] [rbp+50h] BYREF

  if ( !*((_QWORD *)this + 15) )
    return 0;
  wil::ActivityBase<KeyboardOcclusionMitigationLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<KeyboardOcclusionMitigationLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v51);
  v51[0] = &KeyboardOcclusionMitigationTelemetry::Mitigated::`vftable';
  KeyboardOcclusionMitigationTelemetry::Mitigated::StartActivity((KeyboardOcclusionMitigationTelemetry::Mitigated *)v51);
  memset_0(Rect, 0, 0x70uLL);
  v6 = 1;
  v7 = CKeyboardOcclusionMitigation::_FindDisplacedWindow(this, (HWND)a2) == -1LL
    && GetWindowRect((HWND)a2, (LPRECT)&Rect[8]);
  pvAttribute = 0uLL;
  if ( !v7
    || DwmGetWindowAttribute((HWND)a2, 9u, &pvAttribute, 0x10u) < 0
    || !GetWindowRect((HWND)a2, &rc2)
    || !EqualRect((const RECT *)&Rect[8], &rc2)
    || !CKeyboardOcclusionMitigation::KeyboardState::NeedsToAvoidKeyboard(
          (CKeyboardOcclusionMitigation *)((char *)this + 120),
          (const struct tagRECT *)&pvAttribute) )
  {
    v8 = *(_DWORD *)&Rect[40];
    goto LABEL_15;
  }
  *(_DWORD *)&Rect[40] = GetWindowLongW((HWND)a2, -16);
  v8 = *(_DWORD *)&Rect[40];
  if ( (*(_DWORD *)&Rect[40] & 0x70C00000) != 0x10C00000 )
  {
LABEL_15:
    v9 = 0;
    goto LABEL_16;
  }
  v9 = 1;
LABEL_16:
  v10 = v8 & 0x1000000;
  v39 = v10 != 0;
  v11 = v9 && !(unsigned __int8)IsShellDialogWindow(a2);
  v12 = HIDWORD(pvAttribute) - DWORD1(pvAttribute);
  v13 = (double)(*((_DWORD *)this + 33) - DWORD1(pvAttribute)) / (double)(HIDWORD(pvAttribute) - DWORD1(pvAttribute));
  if ( (int)IsWindowServiceSupportedWithDelegationToAppWindow((HWND)a2, v5) >= 0
    || (IsAppWindow = CKeyboardOcclusionMitigation::_IsAppWindow(v14, (HWND)a2)) )
  {
    IsAppWindow = 1;
  }
  v38 = IsAppWindow;
  if ( !v11 || v13 > 0.4 && IsAppWindow )
  {
    v6 = 0;
    v17 = 0;
    goto LABEL_46;
  }
  v17 = 0;
  if ( (unsigned __int8)IsUnmaximizeAppEnabled() && v10 && GetWindowPlacement((HWND)a2, (WINDOWPLACEMENT *)wndpl) )
    CKeyboardOcclusionMitigation::_MaximizeOrRestoreWindow(this, (HWND)a2, 9u);
  *(_DWORD *)&Rect[44] = GetWindowLongW((HWND)a2, -16);
  CKeyboardOcclusionMitigation::_PruneDestroyedWindows(this);
  v18 = 16404;
  v19 = *((_DWORD *)this + 33);
  v20 = *((_OWORD *)this + 8);
  v21 = *((_DWORD *)this + 37);
  *(_QWORD *)Rect = a2;
  v22 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&Rect[8], 12));
  *(_OWORD *)&Rect[24] = *(_OWORD *)&Rect[8];
  v23 = HIDWORD(pvAttribute) - v22;
  v24 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&Rect[8], 4));
  v47 = v20;
  v25 = (unsigned int)(v22 - v24);
  if ( v12 <= v19 - v21 )
  {
    *(_DWORD *)&Rect[36] = v19 - v23;
    *(_DWORD *)&Rect[28] = v19 - v23 - v25;
LABEL_35:
    v18 = 16405;
    goto LABEL_36;
  }
  *(_DWORD *)&Rect[28] = v21 - DWORD1(pvAttribute) + v24;
  if ( (*(_DWORD *)&Rect[40] & 0x40000) == 0 )
  {
    *(_DWORD *)&Rect[36] = v25 + v21 - DWORD1(pvAttribute) + v24;
    goto LABEL_35;
  }
  *(_DWORD *)&Rect[36] = v19 - v23;
LABEL_36:
  v26 = *((_QWORD *)this + 12);
  if ( v26 != *((_QWORD *)this + 14)
    || (int)CTSimpleArray<CKeyboardOcclusionMitigation::DisplacedWindow,4294967294,CTPolicyLocalMem<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardCompareHelper<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardMergeHelper<CKeyboardOcclusionMitigation::DisplacedWindow>>::_EnsureCapacity(
              (char *)this + 88,
              v26 + 1,
              v25) >= 0 )
  {
    ++*((_QWORD *)this + 12);
    v27 = (_OWORD *)(112LL * *((_QWORD *)this + 12) + *((_QWORD *)this + 11) - 112LL);
    if ( v27 )
    {
      *v27 = *(_OWORD *)Rect;
      v27[1] = *(_OWORD *)&Rect[16];
      v27[2] = *(_OWORD *)&Rect[32];
      v27[3] = v47;
      v27[4] = wndpl[0];
      v27[5] = wndpl[1];
      v27[6] = wndpl[2];
    }
    if ( (unsigned int)IsShellFrameWindow(a2) )
    {
      CRPCTimeout::CRPCTimeout(Parameter, 0x1F4u);
      *(_QWORD *)&v40[0].unused = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40[0].unused);
      if ( (int)CoreQueryWindowService(
                  a2,
                  &SID_ApplicationFrameInputPaneEventHandler,
                  &GUID_fb45dabf_22c2_43b2_b887_af34b3a857f1,
                  v40) >= 0 )
        (*(void (__fastcall **)(_QWORD, _BYTE *, _BYTE *))(**(_QWORD **)&v40[0].unused + 24LL))(
          *(_QWORD *)&v40[0].unused,
          &Rect[8],
          &Rect[24]);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40[0].unused);
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    }
    CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfPosChange(
      this,
      (HWND)a2,
      (const struct tagRECT *)&Rect[24]);
    SetWindowPos(
      (HWND)a2,
      0LL,
      *(int *)&Rect[24],
      *(int *)&Rect[28],
      *(_DWORD *)&Rect[32] - *(_DWORD *)&Rect[24],
      *(_DWORD *)&Rect[36] - *(_DWORD *)&Rect[28],
      v18);
    v17 = 1;
  }
LABEL_46:
  wil::make_cotaskmem_string_nothrow(v40, (char *)&pszDefault, 0xFFFFFFFFFFFFFFFFuLL, v15);
  dwProcessId = 0;
  GetWindowThreadProcessId((HWND)a2, &dwProcessId);
  pszPath[1] = OpenProcess(0x1000u, 0, dwProcessId);
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
    Process,
    &pszPath[1]);
  v28 = Process[0];
  if ( (unsigned __int64)Process[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)v40,
      0LL);
    if ( (int)CallerIdentity::GetImmersiveAppIdFromWindow(a2, v40, v29) < 0 )
    {
      pszPath[1] = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&pszPath[1],
        0LL);
      if ( (int)CallerIdentity::GetProcessAppIdWithAppResolverFallback(v28, &pszPath[1], v30) < 0 )
      {
LABEL_55:
        if ( pszPath[1] )
          CoTaskMemFree((LPVOID)pszPath[1]);
        goto LABEL_57;
      }
      if ( pszPath[1] )
      {
        FileNameW = (char *)PathFindFileNameW((LPCWSTR)pszPath[1]);
        if ( FileNameW )
        {
          cotaskmem_string_nothrow = (void **)wil::make_cotaskmem_string_nothrow(
                                                pv,
                                                FileNameW,
                                                0xFFFFFFFFFFFFFFFFuLL,
                                                v32);
          if ( v40 != (HWND__ *)cotaskmem_string_nothrow )
          {
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
              (void **)v40,
              *cotaskmem_string_nothrow);
            *cotaskmem_string_nothrow = 0LL;
          }
          if ( pv[0] )
            CoTaskMemFree(pv[0]);
        }
        goto LABEL_55;
      }
    }
  }
LABEL_57:
  v34 = *(void **)&v40[0].unused;
  LOBYTE(uFlags) = v39;
  v35 = *((_DWORD *)this + 44);
  *(_OWORD *)pv = *((_OWORD *)this + 9);
  v36 = *((_OWORD *)this + 8);
  *(_OWORD *)&pszPath[1] = pvAttribute;
  Parameter[0] = v36;
  KeyboardOcclusionMitigationTelemetry::Mitigated::Stop(
    v51,
    Parameter,
    &pszPath[1],
    pv,
    *(_QWORD *)&v40[0].unused,
    v35,
    uFlags,
    v38,
    v6,
    v17);
  Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(Process);
  if ( v34 )
    CoTaskMemFree(v34);
  KeyboardOcclusionMitigationTelemetry::Mitigated::~Mitigated((KeyboardOcclusionMitigationTelemetry::Mitigated *)v51);
  return v17;
}
