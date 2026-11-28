/*
 * XREFs of ?OnViewShown@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180206B50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18003C9A8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003F61C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z @ 0x180083020 (-SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801713E4 (WPP_SF_.c)
 *     WPP_SF_d @ 0x180171410 (WPP_SF_d.c)
 *     ?_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ @ 0x180207210 (-_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ.c)
 *     WPP_SF_dd @ 0x180207470 (WPP_SF_dd_ea_180207470.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180224E90 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18022A910 (-RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDi.c)
 */

__int64 __fastcall CDevicePickerExperienceManager::OnViewShown(
        CDevicePickerExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v3; // rdx
  const struct _TlgProvider_t *v4; // rcx
  int v5; // ebx
  HWND v6; // rbp
  signed int Error; // eax
  _QWORD *v8; // rcx
  unsigned __int16 v9; // dx
  int v10; // r9d
  unsigned int *v11; // r15
  signed int v12; // eax
  int v13; // eax
  int v14; // eax
  int cy[8]; // [rsp+40h] [rbp-58h] BYREF

  v4 = (const struct _TlgProvider_t *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                                        (__int64)this,
                                        (void (__cdecl *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v4 > 5u )
    TlgWrite(v4, &unk_1804FCF6C, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)cy);
  v5 = 0;
  v6 = ExperienceManagerUtils::WindowFromViewWrapper(*((ExperienceManagerUtils **)this + 17), v3);
  if ( !v6 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_07e3ce2b7c2b3ae9b97f856862a95508_Traceguids);
      goto LABEL_35;
    }
    goto LABEL_36;
  }
  v5 = CSingleViewShellExperience::SetWindowBand((__int64)this + 112);
  if ( v5 >= 0 )
  {
    if ( SetWindowPos(v6, 0LL, 0, 0, 0, 0, 3u) || (Error = ResultFromKnownLastError(), v5 = Error, Error >= 0) )
    {
      if ( SetForegroundWindow(v6) )
      {
        v5 = 0;
        goto LABEL_18;
      }
      v5 = -2147467259;
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_18;
      }
      v9 = 17;
      v10 = -2147467259;
    }
    else
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_18;
      }
      v9 = 18;
      v10 = Error;
    }
    WPP_SF_d(v8[2], v9, (__int64)&WPP_07e3ce2b7c2b3ae9b97f856862a95508_Traceguids, v10);
  }
LABEL_18:
  if ( *((_QWORD *)this + 9) )
    goto LABEL_35;
  v11 = (unsigned int *)((char *)this + 104);
  if ( !GetWindowThreadProcessId(v6, (LPDWORD)this + 26) )
  {
    v12 = ResultFromKnownLastError();
    v5 = v12;
    if ( v12 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x14u,
          (__int64)&WPP_07e3ce2b7c2b3ae9b97f856862a95508_Traceguids,
          v12);
      }
      goto LABEL_35;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
  if ( CoCreateInstance(
         &CLSID_OSTaskCompletion,
         0LL,
         1u,
         &GUID_c7e40572_c36a_43ea_9a40_f3b168da5558,
         (LPVOID *)this + 9) < 0 )
    return 0LL;
  v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 9) + 24LL))(
          *((_QWORD *)this + 9),
          *v11,
          128LL);
  v5 = v13;
  if ( v13 < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_07e3ce2b7c2b3ae9b97f856862a95508_Traceguids, *v11, v13);
    }
LABEL_35:
    if ( v5 < 0 )
      return 0LL;
  }
LABEL_36:
  v14 = SingleViewLightDismissHelper::RegisterWithLightDismiss(
          (char *)this + 24,
          2098LL,
          ((unsigned __int64)this - 32) & -(__int64)(this != (CDevicePickerExperienceManager *)48));
  if ( v14 >= 0 )
  {
    CDevicePickerExperienceManager::_UpdateViewPosition((CDevicePickerExperienceManager *)((char *)this - 48));
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x16u, (__int64)&WPP_07e3ce2b7c2b3ae9b97f856862a95508_Traceguids, v14);
  }
  return 0LL;
}
