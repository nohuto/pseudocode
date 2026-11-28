/*
 * XREFs of ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18002850C
 * Callers:
 *     ?OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z @ 0x1800284E0 (-OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z.c)
 *     ?InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1802A42A0 (-InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180053194 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x180056328 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x18007FB78 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QEAA@XZ @ 0x18007FC60 (--1-$MoveOnCopy@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ??$?0PEAX$$V@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@$$QEAPEAX@Z @ 0x18007FC88 (--$-0PEAX$$V@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseH.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180129CAC (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18012ABDC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     IsShellDialogWindow @ 0x1801F0F64 (IsShellDialogWindow.c)
 *     ??0?$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802A3FC0 (--0-$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 *     ??1Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAA@XZ @ 0x1802A412C (--1Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAA@XZ.c)
 *     ?IsWindowServiceSupportedWithDelegationToAppWindow@@YAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x1802A4350 (-IsWindowServiceSupportedWithDelegationToAppWindow@@YAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 *     ?NeedsToAvoidKeyboard@KeyboardState@CKeyboardOcclusionMitigation@@QEBA_NPEBUtagRECT@@@Z @ 0x1802A43B8 (-NeedsToAvoidKeyboard@KeyboardState@CKeyboardOcclusionMitigation@@QEBA_NPEBUtagRECT@@@Z.c)
 *     ?StartActivity@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXXZ @ 0x1802A48C4 (-StartActivity@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXXZ.c)
 *     ?Stop@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXUtagRECT@@00PEBGW4IHM_DISPLAY_MODE@@_N333@Z @ 0x1802A4A20 (-Stop@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXUtagRECT@@00PEBGW4IHM_DISPLAY_MODE@@_.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V?$CTPolicyLocalMem@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardCompareHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardMergeHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@@@QEAAJ_K0@Z @ 0x1802A5648 (-_EnsureCapacity@-$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V-$CT.c)
 *     ?_FindDisplacedWindow@CKeyboardOcclusionMitigation@@AEAA_KPEAUHWND__@@@Z @ 0x1802A5724 (-_FindDisplacedWindow@CKeyboardOcclusionMitigation@@AEAA_KPEAUHWND__@@@Z.c)
 *     ?_IsAppWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x1802A5750 (-_IsAppWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 *     _IsUnmaximizeAppEnabled @ 0x1802A5824 (_IsUnmaximizeAppEnabled.c)
 *     ?_MaximizeOrRestoreWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z @ 0x1802A5868 (-_MaximizeOrRestoreWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z.c)
 *     ?_NotifyTabletModePositionerOfPosChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@AEBUtagRECT@@@Z @ 0x1802A5978 (-_NotifyTabletModePositionerOfPosChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@AEBUtagRE.c)
 *     ?_PruneDestroyedWindows@CKeyboardOcclusionMitigation@@AEAAXXZ @ 0x1802A5B70 (-_PruneDestroyedWindows@CKeyboardOcclusionMitigation@@AEAAXXZ.c)
 *     ?GetProcessAppIdWithAppResolverFallback@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180432D5C (-GetProcessAppIdWithAppResolverFallback@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
bool __fastcall CKeyboardOcclusionMitigation::_MitigateWindow(
        CKeyboardOcclusionMitigation *this,
        HWND__ *hwnd,
        bool a3)
{
  const _GUID *v6; // rdx
  bool v7; // r14
  bool v8; // al
  int v9; // ebx
  char v10; // al
  int v11; // ebx
  bool v12; // r15
  int v13; // r13d
  double v14; // xmm6_8
  CKeyboardOcclusionMitigation *v15; // rcx
  bool IsAppWindow; // al
  bool v17; // r12
  UINT uFlags; // r15d
  int top; // ecx
  tagRECT rc; // xmm0
  int v21; // edx
  int v22; // r8d
  int v23; // r9d
  int v24; // r10d
  unsigned __int64 v25; // r8
  unsigned __int64 celem; // rdx
  CKeyboardOcclusionMitigation::DisplacedWindow *v27; // rdx
  void *m_ptr; // rbx
  const wchar_t *FileNameW; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *cotaskmem_string_nothrow; // rbx
  wchar_t *v31; // rbx
  IHM_DISPLAY_MODE eIhmMode; // eax
  tagRECT v33; // xmm0
  bool spAppFrameEventHandler; // [rsp+58h] [rbp-B0h]
  bool spAppFrameEventHandler_1; // [rsp+59h] [rbp-AFh]
  wchar_t *processId; // [rsp+60h] [rbp-A8h] OVERLAPPED BYREF
  DWORD dwProcessId; // [rsp+68h] [rbp-A0h] BYREF
  tagRECT first; // [rsp+78h] [rbp-90h] OVERLAPPED BYREF
  Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > > v39; // [rsp+88h] [rbp-80h] BYREF
  __m256i result; // [rsp+98h] [rbp-70h] OVERLAPPED BYREF
  _BYTE displacedWindow_8[129]; // [rsp+C8h] [rbp-40h] OVERLAPPED BYREF
  KeyboardOcclusionMitigationTelemetry::Mitigated activity; // [rsp+150h] [rbp+48h] BYREF

  if ( !this->_keyboardState._hmon )
    return 0;
  wil::ActivityBase<KeyboardOcclusionMitigationLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<KeyboardOcclusionMitigationLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<KeyboardOcclusionMitigationLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    (const char *)hwnd,
    a3);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)KeyboardOcclusionMitigationTelemetry::Mitigated::`vftable';
  KeyboardOcclusionMitigationTelemetry::Mitigated::StartActivity((KeyboardOcclusionMitigationTelemetry::Mitigated *)&activity.m_callbackHolder);
  memset_0(displacedWindow_8, 0, 0x70uLL);
  v7 = 1;
  v8 = CKeyboardOcclusionMitigation::_FindDisplacedWindow(this, hwnd) == -1LL
    && GetWindowRect(hwnd, (LPRECT)&displacedWindow_8[8]);
  *(_QWORD *)&displacedWindow_8[112] = 0LL;
  *(_QWORD *)&displacedWindow_8[120] = 0LL;
  if ( !v8
    || DwmGetWindowAttribute(hwnd, 9u, &displacedWindow_8[112], 0x10u) < 0
    || !GetWindowRect(hwnd, (LPRECT)&displacedWindow_8[128])
    || !EqualRect((const RECT *)&displacedWindow_8[8], (const RECT *)&displacedWindow_8[128])
    || !CKeyboardOcclusionMitigation::KeyboardState::NeedsToAvoidKeyboard(
          &this->_keyboardState,
          (const tagRECT *)&displacedWindow_8[112]) )
  {
    v9 = *(_DWORD *)&displacedWindow_8[40];
    goto LABEL_15;
  }
  *(_DWORD *)&displacedWindow_8[40] = GetWindowLongW(hwnd, -16);
  v9 = *(_DWORD *)&displacedWindow_8[40];
  if ( (*(_DWORD *)&displacedWindow_8[40] & 0x70C00000) != 0x10C00000 )
  {
LABEL_15:
    v10 = 0;
    goto LABEL_16;
  }
  v10 = 1;
LABEL_16:
  v11 = v9 & 0x1000000;
  spAppFrameEventHandler_1 = v11 != 0;
  v12 = v10 && !IsShellDialogWindow(hwnd);
  v13 = *(_DWORD *)&displacedWindow_8[124] - *(_DWORD *)&displacedWindow_8[116];
  v14 = (double)(this->_keyboardState._rc.top - *(_DWORD *)&displacedWindow_8[116])
      / (double)(*(_DWORD *)&displacedWindow_8[124] - *(_DWORD *)&displacedWindow_8[116]);
  if ( IsWindowServiceSupportedWithDelegationToAppWindow(hwnd, v6) >= 0
    || (IsAppWindow = CKeyboardOcclusionMitigation::_IsAppWindow(v15, hwnd)) )
  {
    IsAppWindow = 1;
  }
  spAppFrameEventHandler = IsAppWindow;
  if ( !v12 || v14 > 0.4 && IsAppWindow )
  {
    v7 = 0;
    v17 = 0;
    goto LABEL_46;
  }
  v17 = 0;
  if ( IsUnmaximizeAppEnabled() && v11 && GetWindowPlacement(hwnd, (WINDOWPLACEMENT *)&displacedWindow_8[64]) )
    CKeyboardOcclusionMitigation::_MaximizeOrRestoreWindow(this, hwnd, 9u);
  *(_DWORD *)&displacedWindow_8[44] = GetWindowLongW(hwnd, -16);
  CKeyboardOcclusionMitigation::_PruneDestroyedWindows(this);
  uFlags = 16404;
  top = this->_keyboardState._rc.top;
  rc = this->_keyboardState._rc;
  v21 = this->_keyboardState._rcWork.top;
  *(_QWORD *)displacedWindow_8 = hwnd;
  v22 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&displacedWindow_8[8], 12));
  *(_OWORD *)&displacedWindow_8[24] = *(_OWORD *)&displacedWindow_8[8];
  v23 = *(_DWORD *)&displacedWindow_8[124] - v22;
  v24 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&displacedWindow_8[8], 4));
  *(tagRECT *)&displacedWindow_8[48] = rc;
  v25 = (unsigned int)(v22 - v24);
  if ( v13 <= top - v21 )
  {
    *(_DWORD *)&displacedWindow_8[36] = top - v23;
    *(_DWORD *)&displacedWindow_8[28] = top - v23 - v25;
LABEL_35:
    uFlags = 16405;
    goto LABEL_36;
  }
  *(_DWORD *)&displacedWindow_8[28] = v21 - *(_DWORD *)&displacedWindow_8[116] + v24;
  if ( (*(_DWORD *)&displacedWindow_8[40] & 0x40000) == 0 )
  {
    *(_DWORD *)&displacedWindow_8[36] = v25 + v21 - *(_DWORD *)&displacedWindow_8[116] + v24;
    goto LABEL_35;
  }
  *(_DWORD *)&displacedWindow_8[36] = top - v23;
LABEL_36:
  celem = this->_displacedWindows._celem;
  if ( celem != this->_displacedWindows._celemCapacity
    || CTSimpleArray<CKeyboardOcclusionMitigation::DisplacedWindow,4294967294,CTPolicyLocalMem<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardCompareHelper<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardMergeHelper<CKeyboardOcclusionMitigation::DisplacedWindow>>::_EnsureCapacity(
         &this->_displacedWindows,
         celem + 1,
         v25) >= 0 )
  {
    v27 = &this->_displacedWindows._parray[this->_displacedWindows._celem++];
    if ( v27 )
    {
      *(_OWORD *)&v27->hwnd = *(_OWORD *)displacedWindow_8;
      *(_OWORD *)&v27->rcPrev.right = *(_OWORD *)&displacedWindow_8[16];
      *(_OWORD *)&v27->rcNew.right = *(_OWORD *)&displacedWindow_8[32];
      v27->rcKeyboard = *(tagRECT *)&displacedWindow_8[48];
      *(_OWORD *)&v27->prevWindowPlacement.length = *(_OWORD *)&displacedWindow_8[64];
      *(_OWORD *)&v27->prevWindowPlacement.ptMinPosition.y = *(_OWORD *)&displacedWindow_8[80];
      *(_OWORD *)&v27->prevWindowPlacement.rcNormalPosition.top = *(_OWORD *)&displacedWindow_8[96];
    }
    if ( (unsigned int)IsShellFrameWindow(hwnd, v27, v25) )
    {
      CRPCTimeout::CRPCTimeout((CRPCTimeout *)&result.m256i_u64[2], 0x1F4u);
      processId = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&processId);
      if ( (int)CoreQueryWindowService(
                  hwnd,
                  &SID_ApplicationFrameInputPaneEventHandler,
                  &GUID_fb45dabf_22c2_43b2_b887_af34b3a857f1,
                  &processId) >= 0 )
        (*(void (__fastcall **)(wchar_t *, _BYTE *, _BYTE *))(*(_QWORD *)processId + 24LL))(
          processId,
          &displacedWindow_8[8],
          &displacedWindow_8[24]);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&processId);
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&result.m256i_u64[2]);
    }
    CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfPosChange(
      this,
      hwnd,
      (const tagRECT *)&displacedWindow_8[24]);
    SetWindowPos(
      hwnd,
      0LL,
      *(int *)&displacedWindow_8[24],
      *(int *)&displacedWindow_8[28],
      *(_DWORD *)&displacedWindow_8[32] - *(_DWORD *)&displacedWindow_8[24],
      *(_DWORD *)&displacedWindow_8[36] - *(_DWORD *)&displacedWindow_8[28],
      uFlags);
    v17 = 1;
  }
LABEL_46:
  wil::make_cotaskmem_string_nothrow(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *)&processId,
    pszStatus,
    0xFFFFFFFFFFFFFFFFuLL);
  dwProcessId = 0;
  GetWindowThreadProcessId(hwnd, &dwProcessId);
  *(_QWORD *)&first.left = OpenProcess(0x1000u, 0, dwProcessId);
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
    &v39,
    (void **)&first);
  m_ptr = v39.m_ptr;
  if ( (unsigned __int64)v39.m_ptr - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > *)&processId,
      0LL);
    if ( CallerIdentity::GetImmersiveAppIdFromWindow(hwnd, &processId) < 0 )
    {
      *(_QWORD *)&first.left = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > *)&first,
        0LL);
      if ( CallerIdentity::GetProcessAppIdWithAppResolverFallback(m_ptr, (wchar_t **)&first) < 0 )
      {
LABEL_55:
        if ( *(_QWORD *)&first.left )
          CoTaskMemFree(*(LPVOID *)&first.left);
        goto LABEL_57;
      }
      if ( *(_QWORD *)&first.left )
      {
        FileNameW = PathFindFileNameW(*(LPCWSTR *)&first.left);
        if ( FileNameW )
        {
          cotaskmem_string_nothrow = wil::make_cotaskmem_string_nothrow(
                                       (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *)&result,
                                       FileNameW,
                                       0xFFFFFFFFFFFFFFFFuLL);
          if ( &processId != (wchar_t **)cotaskmem_string_nothrow )
          {
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
              (wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > *)&processId,
              cotaskmem_string_nothrow->m_ptr);
            cotaskmem_string_nothrow->m_ptr = 0LL;
          }
          if ( result.m256i_i64[0] )
            CoTaskMemFree((LPVOID)result.m256i_i64[0]);
        }
        goto LABEL_55;
      }
    }
  }
LABEL_57:
  v31 = processId;
  eIhmMode = this->_keyboardState._eIhmMode;
  *(tagRECT *)result.m256i_i8 = this->_keyboardState._rcWork;
  v33 = this->_keyboardState._rc;
  first = *(tagRECT *)&displacedWindow_8[112];
  *(tagRECT *)&result.m256i_u64[2] = v33;
  KeyboardOcclusionMitigationTelemetry::Mitigated::Stop(
    (KeyboardOcclusionMitigationTelemetry::Mitigated *)&activity.m_callbackHolder,
    (tagRECT *)&result.m256i_u64[2],
    &first,
    (tagRECT *)&result,
    processId,
    eIhmMode,
    spAppFrameEventHandler_1,
    spAppFrameEventHandler,
    v7,
    v17);
  Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(&v39);
  if ( v31 )
    CoTaskMemFree(v31);
  KeyboardOcclusionMitigationTelemetry::Mitigated::~Mitigated((KeyboardOcclusionMitigationTelemetry::Mitigated *)&activity.m_callbackHolder);
  return v17;
}
